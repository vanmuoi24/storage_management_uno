using Uno.Resizetizer;
using Uno.Extensions.Navigation;
using Microsoft.Extensions.Configuration;
using myappmobile.Services.Http;
using myappmobile.Services;
using myappmobile.Services.Http;
using myappmobile.Services.Http.Dtos;
namespace myappmobile;

public partial class App : Application
{
    /// <summary>
    /// Initializes the singleton application object. This is the first line of authored code
    /// executed, and as such is the logical equivalent of main() or WinMain().
    /// </summary>
    public App()
    {
        this.InitializeComponent();
    }

    protected Window? MainWindow { get; private set; }
    protected IHost? Host { get; private set; }

    protected async override void OnLaunched(LaunchActivatedEventArgs args)
    {
        var builder = this.CreateBuilder(args)
            // Add navigation support for toolkit controls such as TabBar and NavigationView
            .UseToolkitNavigation()
            .Configure(host => host
#if DEBUG
                // Switch to Development environment when running in DEBUG
                .UseEnvironment(Environments.Development)
#endif
                .UseLogging(configure: (context, logBuilder) =>
                {
                    // Configure log levels for different categories of logging
                    logBuilder
                        .SetMinimumLevel(
                            context.HostingEnvironment.IsDevelopment() ?
                                LogLevel.Information :
                                LogLevel.Warning)

                        // Default filters for core Uno Platform namespaces
                        .CoreLogLevel(LogLevel.Warning);

                    // Uno Platform namespace filter groups
                    // Uncomment individual methods to see more detailed logging
                    //// Generic Xaml events
                    //logBuilder.XamlLogLevel(LogLevel.Debug);
                    //// Layout specific messages
                    //logBuilder.XamlLayoutLogLevel(LogLevel.Debug);
                    //// Storage messages
                    //logBuilder.StorageLogLevel(LogLevel.Debug);
                    //// Binding related messages
                    //logBuilder.XamlBindingLogLevel(LogLevel.Debug);
                    //// Binder memory references tracking
                    //logBuilder.BinderMemoryReferenceLogLevel(LogLevel.Debug);
                    //// DevServer and HotReload related
                    //logBuilder.HotReloadCoreLogLevel(LogLevel.Information);
                    //// Debug JS interop
                    //logBuilder.WebAssemblyLogLevel(LogLevel.Debug);

                }, enableUnoLogging: true)
                .UseConfiguration(configure: configBuilder =>
                    configBuilder
                        .EmbeddedSource<App>()
                        .Section<AppConfig>()
                )
                // Enable localization (see appsettings.json for supported languages)
                .UseLocalization()
                .UseHttp((context, services) =>
                {
#if DEBUG
                    // DelegatingHandler will be automatically injected
                    services.AddTransient<DelegatingHandler, DebugHttpHandler>();
#endif

                    services.AddHttpClient("Api", (sp, c) =>
                    {
                        var cfg = sp.GetRequiredService<IConfiguration>();
                        var baseUrl = cfg["ApiClient:Url"] ?? "http://localhost:8080";
                        c.BaseAddress = new Uri(baseUrl);
                    })
#if DEBUG
                    .AddHttpMessageHandler<DebugHttpHandler>()
#endif
                    ;
                })
                .ConfigureServices((context, services) =>
                {
                    // Register application services
                    services.AddSingleton<IProductService, ProductService>();
                    services.AddSingleton<ICartService, CartService>();
                    services.AddSingleton<IOrderService, OrderService>();
                })
                .UseNavigation(ReactiveViewModelMappings.ViewModelMappings, RegisterRoutes)
            );
        MainWindow = builder.Window;

#if DEBUG
        MainWindow.UseStudio();
#endif
        MainWindow.SetWindowIcon();

        Host = await builder.NavigateAsync<Shell>();
    }

    private static void RegisterRoutes(IViewRegistry views, IRouteRegistry routes)
    {
        views.Register(
            new ViewMap(ViewModel: typeof(ShellModel)),
            new ViewMap<MainPage, MainModel>(),
            new DataViewMap<SecondPage, SecondModel, Entity>(),
            new ViewMap<Presentation.ProductsPage, Presentation.ProductsModel>(),
            new ViewMap<Presentation.CartPage, Presentation.CartModel>(),
            new ViewMap<Presentation.CheckoutPage, Presentation.CheckoutModel>(),
            new DataViewMap<Presentation.OrderConfirmationPage, Presentation.OrderConfirmationModel, Models.Order>(),
             new ViewMap<Presentation.ProductsPage, Presentation.ProductsModel>()
        );

        routes.Register(
            new RouteMap("", View: views.FindByViewModel<ShellModel>(),
                Nested:
                [
                    new ("Main", View: views.FindByViewModel<MainModel>()),
                    new ("Second", View: views.FindByViewModel<SecondModel>()),
                    new ("Products", View: views.FindByViewModel<Presentation.ProductsModel>(), IsDefault:true),

                    new ("Cart", View: views.FindByViewModel<Presentation.CartModel>()),
                    new ("Checkout", View: views.FindByViewModel<Presentation.CheckoutModel>()),
                    new ("OrderConfirmation", View: views.FindByViewModel<Presentation.OrderConfirmationModel>())
                ]
            )
        );
    }
}
