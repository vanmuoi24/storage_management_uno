using myappmobile.Models;

namespace myappmobile.Services;

public interface IProductService
{
	IReadOnlyList<Product> GetProducts();
}


