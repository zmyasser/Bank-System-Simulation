#include <iostream>
#include "clsUpDateCurrencyRateScreen.h"

void clsUpDateCurrencyRateScreen::_PrintCurrencyCard(const clsCurrency& Currency)
{
	std::cout << "\n\nCurrency Card: ";
	std::cout << "\n-------------------\n";

	std::cout << "Country    : " << Currency.Country() << std::endl;
	std::cout << "Code       : " << Currency.CurrencyCode() << std::endl;
	std::cout << "Name       : " << Currency.CurrencyName() << std::endl;
	std::cout << "Rate(1$) = : " << Currency.Rate() << std::endl;

	std::cout << "-------------------\n";
}

bool clsUpDateCurrencyRateScreen::_isCurrencyExist(const clsCurrency& Currency)
{
	if (!Currency.IsEmpty())
	{
		std::cout << "\nCurrency Found :-)\n";
		_PrintCurrencyCard(Currency);
		return true;
	}
	else
	{
		std::cout << "\nCurrency Was not Found :-(\n";
		return false;
	}
}

float clsUpDateCurrencyRateScreen::_ReadNewRate()
{
	std::cout << "\n\nUpDate Currency Rate:";
	std::cout << "\n-------------------\n";

	std::cout << "Enter the new Currency Rate: ";
	float CurrencyRate = clsInputValidate<float>::ReadNumber();

	return CurrencyRate;
}

void clsUpDateCurrencyRateScreen::ShowUpDateCurrencyRateScreen()
{

	_DrawScreenHeader("\t UpDate Currency Rate Screen");

	std::cout << "\nPlease, enter Currency Code: ";
	std::string CurrencyCode = clsInputValidate<std::string>::ReadString();

	clsCurrency Currency = clsCurrency::FindByCode(CurrencyCode);

	if (_isCurrencyExist(Currency))
	{
		char Answer = 'y';
		std::cout << "\nAre you sure you want to update this currency (Y/N): ";
		std::cin >> Answer;

		if (Answer == 'Y' || Answer == 'y')
		{
			float CurrencyRate = _ReadNewRate();
			Currency.UpDateRate(CurrencyRate);

			std::cout << "\nCurrency Rate UpDated Succussfully :)\n";
			_PrintCurrencyCard(Currency);
		}
	}

	std::cout << "\n\nPress any key to go back to Currency Exchange Menu...";
	system("pause>0");
}