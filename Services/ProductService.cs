using myappmobile.Models;

namespace myappmobile.Services;

public class ProductService : IProductService
{
    private readonly List<Product> _products =
    [
        new Product { Id = "p1", Name = "Áo thun", Price = 120000m, ImageUrl = "https://picsum.photos/seed/p1/600/600" },
        new Product { Id = "p2", Name = "Quần jean", Price = 350000m, ImageUrl = "https://picsum.photos/seed/p2/600/600" },
        new Product { Id = "p3", Name = "Giày thể thao", Price = 790000m, ImageUrl = "https://picsum.photos/seed/p3/600/600" },
        new Product { Id = "p4", Name = "Mũ lưỡi trai", Price = 90000m, ImageUrl = "https://picsum.photos/seed/p4/600/600" }
    ];

    public IReadOnlyList<Product> GetProducts() => _products;
}

