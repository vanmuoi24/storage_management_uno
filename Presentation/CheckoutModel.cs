using myappmobile.Models;
using myappmobile.Services;

namespace myappmobile.Presentation;

public partial record CheckoutModel
{
	private readonly INavigator _navigator;
	private readonly ICartService _cartService;
	private readonly IOrderService _orderService;

	public CheckoutModel(
		INavigator navigator,
		ICartService cartService,
		IOrderService orderService)
	{
		_navigator = navigator;
		_cartService = cartService;
		_orderService = orderService;
		Title = "Thanh toán";
	}

	public string Title { get; }

	public IState<string> CustomerName => State<string>.Value(this, () => string.Empty);
	public IState<string> PhoneNumber => State<string>.Value(this, () => string.Empty);
	public IState<string> Address => State<string>.Value(this, () => string.Empty);
	public IState<string> PaymentMethod => State<string>.Value(this, () => "Tiền mặt");

	public async Task PlaceOrder()
	{
		var items = _cartService.GetItems();
		if (items.Count == 0)
		{
			return;
		}

		var customer = new CustomerInfo(
			await CustomerName,
			await PhoneNumber,
			await Address
		);

		var payment = await PaymentMethod;
		var order = _orderService.PlaceOrder(items, payment, customer);
		_cartService.Clear();
		await _navigator.NavigateViewModelAsync<OrderConfirmationModel>(this, data: order);
	}
}


