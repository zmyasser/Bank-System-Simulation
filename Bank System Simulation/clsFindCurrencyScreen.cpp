#include <iostream>
#include "clsFindCurrencyScreen.h"

void clsFindCurrencyScreen::_PrintCurrencyCard(const clsCurrency& Currency)
{
	std::cout << "\n\nCurrency Card: ";
	std::cout << "\n-------------------\n";

	std::cout << "Country    : " << Currency.Country() << std::endl;
	std::cout << "Code       : " << Currency.CurrencyCode() << std::endl;
	std::cout << "Name       : " << Currency.CurrencyName() << std::endl;
	std::cout << "Rate(1$) = : " << Currency.Rate() << std::endl;

	std::cout << "-------------------\n";
}


short clsFindCurrencyScreen::_ReadUserFindCurrencyChoice()
{
	short Choice = clsInputValidate<short>::ReadNumberBetween(1, 2, "Find By : [1] Code, [2] Country : ");
	return Choice;
}

void clsFindCurrencyScreen::_ShowResults(clsCurrency Currency)
{
	if (!Currency.IsEmpty())
	{
		std::cout << "\nCurrency Found :-)\n";
		_PrintCurrencyCard(Currency);
	}

	else
	{
		std::cout << "\nCurrency Was not Found :-(\n";
	}
}

void clsFindCurrencyScreen::ShowFindCurrencyScreen()
{

	_DrawScreenHeader("\t Find Currency Screen");

	short UserChoice = _ReadUserFindCurrencyChoice();

	if (UserChoice == 1)
	{
		std::cout << "\nPlease, enter Currency Code: ";
		std::string CurrencyCode = clsInputValidate<std::string>::ReadString();
		clsCurrency CurrencyByCode = clsCurrency::FindByCode(CurrencyCode);
		_ShowResults(CurrencyByCode);
	}

	else if (UserChoice == 2)
	{
		std::cout << "\nPlease, enter Currency Country: ";
		std::string CurrencyCountry = clsInputValidate<std::string>::ReadString();
		clsCurrency CurrencyByCountry = clsCurrency::FindByCountry(CurrencyCountry);
		_ShowResults(CurrencyByCountry);
	}

	std::cout << "\n\nPress any key to go back to Currency Exchange Menu...";
	system("pause>0");

}