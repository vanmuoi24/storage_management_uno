using myappmobile.Models;

namespace myappmobile.Services;

public interface ICartService
{
	IReadOnlyList<CartItem> GetItems();
	void Add(Product product, int quantity = 1);
	void Remove(string productId);
	void Clear();
	decimal GetTotal();
}


