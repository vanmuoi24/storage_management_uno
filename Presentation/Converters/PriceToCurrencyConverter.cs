// File: Presentation/Converters/PriceToCurrencyConverter.cs
using System;
using Microsoft.UI.Xaml.Data;

namespace myappmobile.Presentation.Converters
{
	public sealed class PriceToCurrencyConverter : IValueConverter
	{
		public object Convert(object value, Type targetType, object parameter, string language)
		{
			if (value is decimal d)
			{
				return $"{d:N0} ₫";
			}

			if (value is double db)
			{
				return $"{db:N0} ₫";
			}

			return value?.ToString() ?? string.Empty;
		}

		public object ConvertBack(object value, Type targetType, object parameter, string language)
			=> throw new NotImplementedException();
	}
}
