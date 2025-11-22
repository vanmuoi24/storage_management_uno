using myappmobile.Models;
using myappmobile.Services;

namespace myappmobile.Presentation;

public partial record CartModel
{
	private readonly INavigator _navigator;
	private readonly ICartService _cartService;

	public CartModel(
		INavigator navigator,
		ICartService cartService)
	{
		_navigator = navigator;
		_cartService = cartService;
		Title = "Giỏ hàng";
	}

	public string Title { get; }

	public IState<IReadOnlyList<CartItem>> Items => State<IReadOnlyList<CartItem>>.Value(this, () => _cartService.GetItems());

	public IState<decimal> Total => State<decimal>.Value(this, () => _cartService.GetTotal());

	public void RemoveItem(string productId) => _cartService.Remove(productId);

	public async Task GoToCheckout() => await _navigator.NavigateViewModelAsync<CheckoutModel>(this);
}


