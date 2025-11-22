using System;
using System.Collections.ObjectModel;
using System.Windows.Input;
using Microsoft.UI.Xaml.Controls;
using myappmobile.Models;
using myappmobile.Services;

namespace myappmobile.Presentation
{
    public sealed partial class ProductsPage : Page
    {
        private readonly IProductService _productService;

        public ObservableCollection<Product> Products { get; } = new();

        public ICommand AddToCart { get; }
        public ICommand GoToCart { get; }

        public ProductsPage()
        {
            this.InitializeComponent();

            // service dữ liệu mẫu
            _productService = new ProductService();

            // Dùng RelayCommand generic tự viết bên dưới
            AddToCart = new RelayCommand<Product>(OnAddToCart);
            GoToCart = new RelayCommand<object?>(_ => OnGoToCart());

            // binding cho XAML
            DataContext = this;

            // nạp data
            LoadProducts();
        }

        private void LoadProducts()
        {
            Products.Clear();

            foreach (var p in _productService.GetProducts())
            {
                Products.Add(p);
            }

            // ĐỔI THÀNH Console.WriteLine
            Console.WriteLine($"Products Count = {Products.Count}");
        }

        private void OnAddToCart(Product? product)
        {
            if (product is null) return;

            Console.WriteLine($"Adding to cart: {product.Name}");
        }


        private void OnGoToCart()
        {
            System.Diagnostics.Debug.WriteLine("Going to cart");
            // sau này: Frame?.Navigate(typeof(CartPage));
        }
    }

    // ================== RelayCommand generic ==================
    public class RelayCommand<T> : ICommand
    {
        private readonly Action<T?> _execute;
        private readonly Func<T?, bool>? _canExecute;

        public RelayCommand(Action<T?> execute, Func<T?, bool>? canExecute = null)
        {
            _execute = execute ?? throw new ArgumentNullException(nameof(execute));
            _canExecute = canExecute;
        }

        public event EventHandler? CanExecuteChanged;

        public bool CanExecute(object? parameter)
        {
            if (_canExecute == null) return true;
            return _canExecute((T?)parameter);
        }

        public void Execute(object? parameter)
        {
            _execute((T?)parameter);
        }

        public void RaiseCanExecuteChanged()
        {
            CanExecuteChanged?.Invoke(this, EventArgs.Empty);
        }
    }
}
