using myappmobile.Models;

namespace myappmobile.Services;

public interface IOrderService
{
	Order PlaceOrder(IReadOnlyList<CartItem> items, string paymentMethod, CustomerInfo customer);
}


