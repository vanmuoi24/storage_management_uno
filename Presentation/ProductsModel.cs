using System;
using System.Collections.ObjectModel;
using System.Windows.Input;
using myappmobile.Models;
using myappmobile.Services;

namespace myappmobile.Presentation
{
	public class ProductsModel
	{
		private readonly IProductService _productService;

		public ObservableCollection<Product> Products { get; } = new();

		public ICommand AddToCart { get; }
		public ICommand GoToCart { get; }

		public ProductsModel(IProductService productService)
		{
			_productService = productService;

			AddToCart = new RelayCommand<Product?>(OnAddToCart);
			GoToCart = new RelayCommand<object?>(_ => OnGoToCart());

			LoadProducts();
		}

		private void LoadProducts()
		{
			Products.Clear();

			foreach (var p in _productService.GetProducts())
			{
				Products.Add(p);
			}

			Console.WriteLine($"[ProductsModel] Products Count = {Products.Count}");
		}

		private void OnAddToCart(Product? product)
		{
			if (product is null) return;
			Console.WriteLine($"[ProductsModel] AddToCart: {product.Name}");
			// sau này em gọi CartService thêm vào giỏ hàng ở đây
		}

		private void OnGoToCart()
		{
			Console.WriteLine("[ProductsModel] GoToCart");
			// sau này em dùng INavigator để navigate sang Cart route nếu muốn
		}

		// -------- RelayCommand generic nội bộ --------
		private class RelayCommand<T> : ICommand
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
				=> _canExecute?.Invoke((T?)parameter) ?? true;

			public void Execute(object? parameter)
				=> _execute((T?)parameter);

			public void RaiseCanExecuteChanged()
				=> CanExecuteChanged?.Invoke(this, EventArgs.Empty);
		}
	}
}
