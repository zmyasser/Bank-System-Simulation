#include <iostream>
#include "clsCurrencyCalculatorScreen.h"

float clsCurrencyCalculatorScreen::_ReadAmount()
{
    std::cout << "\nEnter Amount to Exchange: ";
    float Amount = 0;

    Amount = clsInputValidate<double>::ReadNumber();
    return Amount;
}

clsCurrency clsCurrencyCalculatorScreen::_GetCurrency(const std::string& Message)
{

    std::string CurrencyCode;
    std::cout << Message << std::endl;

    CurrencyCode = clsInputValidate<std::string>::ReadString();

    while (!clsCurrency::isCurrencyExist(CurrencyCode))
    {
        std::cout << "\nCurrency was not found, choose another one: ";
        CurrencyCode = clsInputValidate<std::string>::ReadString();
    }

    clsCurrency Currency = clsCurrency::FindByCode(CurrencyCode);
    return Currency;
}


void clsCurrencyCalculatorScreen::_PrintCurrencyCard(const clsCurrency& Currency, const std::string& Title)
{

    std::cout << "\n" << Title << "\n";
    std::cout << "_____________________________\n";
    std::cout << "\nCountry       : " << Currency.Country();
    std::cout << "\nCode          : " << Currency.CurrencyCode();
    std::cout << "\nName          : " << Currency.CurrencyName();
    std::cout << "\nRate(1$) =    : " << Currency.Rate();
    std::cout << "\n_____________________________\n\n";

}

void clsCurrencyCalculatorScreen::_PrintCalculationsResults(float Amount, clsCurrency& Currency1, const clsCurrency& Currency2)
{

    _PrintCurrencyCard(Currency1, "Convert From:");

    float AmountInUSD = Currency1.ConvertToUSD(Amount);

    std::cout << Amount << " " << Currency1.CurrencyCode()
        << " = " << AmountInUSD << " USD\n";

    if (Currency2.CurrencyCode() == "USD")
    {
        return;
    }

    std::cout << "\nConverting from USD to:\n";

    _PrintCurrencyCard(Currency2, "To:");

    float AmountInCurrrency2 = Currency1.ConvertToOtherCurrency(Amount, Currency2);

    std::cout << Amount << " " << Currency1.CurrencyCode()
        << " = " << AmountInCurrrency2 << " " << Currency2.CurrencyCode();

}

void clsCurrencyCalculatorScreen::ShowCurrencyCalculatorScreen()
{
    char Continue = 'y';

    while (Continue == 'y' || Continue == 'Y')
    {
        system("cls");
        _DrawScreenHeader("\tUpdate Currency Screen");

        clsCurrency CurrencyFrom = _GetCurrency("\nPlease Enter Currency1 Code: ");
        clsCurrency CurrencyTo = _GetCurrency("\nPlease Enter Currency2 Code: ");
        float Amount = _ReadAmount();

        _PrintCalculationsResults(Amount, CurrencyFrom, CurrencyTo);

        std::cout << "\n\nDo you want to perform another calculation? y/n ? ";
        std::cin >> Continue;

    }

    std::cout << "\n\nPress any key to go back to Currency Exchange Menu...";
    system("pause>0");
}