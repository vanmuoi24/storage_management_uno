namespace myappmobile.Models;

public partial record Order(
	string OrderId,
	IReadOnlyList<CartItem> Items,
	decimal TotalAmount,
	string PaymentMethod,
	CustomerInfo Customer,
	DateTimeOffset CreatedAt);


