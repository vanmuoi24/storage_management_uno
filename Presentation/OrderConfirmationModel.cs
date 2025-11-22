using myappmobile.Models;

namespace myappmobile.Presentation;

public partial record OrderConfirmationModel(Order Order)
{
	private readonly INavigator _navigator;

	public OrderConfirmationModel(Order order, INavigator navigator) : this(order)
	{
		_navigator = navigator;
	}

	public async Task BackToProducts() => await _navigator.NavigateViewModelAsync<ProductsModel>(this);
}


