using System.Net.Http.Json;
using myappmobile.Models;
using myappmobile.Services.Http.Dtos;

namespace myappmobile.Services.Http;

public class HttpProductService : IProductService
{
	private readonly HttpClient _httpClient;

	public HttpProductService(IHttpClientFactory httpClientFactory)
	{
		_httpClient = httpClientFactory.CreateClient("Api");
	}

	public IReadOnlyList<Product> GetProducts()
	{
		var dtos = _httpClient.GetFromJsonAsync<List<ProductDto>>("api/v1/listproduct")
			.GetAwaiter().GetResult() ?? new List<ProductDto>();

		var products = dtos.Select(d => new Product
		{
			Id = d.Id ?? Guid.NewGuid().ToString(),
			Name = d.Name ?? string.Empty,
			Price = d.Price,
			ImageUrl = d.ImageUrl ?? string.Empty
		}).ToList();
		return products;
	}
}


