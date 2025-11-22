using myappmobile.Models;

namespace myappmobile.Services;

public class OrderService : IOrderService
{
	public Order PlaceOrder(IReadOnlyList<CartItem> items, string paymentMethod, CustomerInfo customer)
	{
		var orderId = Guid.NewGuid().ToString("N")[..10].ToUpperInvariant();
		var total = items.Sum(i => i.Product.Price * i.Quantity);
		return new Order(
			orderId,
			items,
			total,
			paymentMethod,
			customer,
			DateTimeOffset.Now
		);
	}
}


