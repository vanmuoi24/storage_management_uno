using myappmobile.Models;

namespace myappmobile.Services;

public class CartService : ICartService
{
	private readonly Dictionary<string, CartItem> _items = new();

	public IReadOnlyList<CartItem> GetItems() => _items.Values.ToList();

	public void Add(Product product, int quantity = 1)
	{
		if (_items.TryGetValue(product.Id, out var existing))
		{
			_items[product.Id] = existing with { Quantity = existing.Quantity + quantity };
			return;
		}
		_items[product.Id] = new CartItem(product, quantity);
	}

	public void Remove(string productId)
	{
		_items.Remove(productId);
	}

	public void Clear() => _items.Clear();

	public decimal GetTotal() => _items.Values.Sum(i => i.Product.Price * i.Quantity);
}


