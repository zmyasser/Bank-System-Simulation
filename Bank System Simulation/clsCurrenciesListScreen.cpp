#include <iostream>
#include "clsCurrenciesListScreen.h"

void clsCurrenciesListScreen::_PrintCurrencyRecordLine(const clsCurrency& Currencies)
{

    std::cout << "| " << std::setw(30) << std::left << Currencies.Country();
    std::cout << "| " << std::setw(8) << std::left << Currencies.CurrencyCode();
    std::cout << "| " << std::setw(23) << std::left << Currencies.CurrencyName();
    std::cout << "| " << std::setw(15) << std::left << Currencies.Rate();

}

void clsCurrenciesListScreen::ShowCurrencyListScreen()
{
    std::vector <clsCurrency> vCurrencies = clsCurrency::GetCurrenciesList();

    std::string Title = "\t  Currencies List Screen";
    std::string SubTitle = "\t    (" + std::to_string(vCurrencies.size()) + ") Currency(ies).";

    _DrawScreenHeader(Title, SubTitle);

    std::cout << "\n_________________________________________________________________";
    std::cout << "_______________________________________________________\n" << std::endl;

    std::cout << "| " << std::left << std::setw(30) << "Country";
    std::cout << "| " << std::left << std::setw(8) << "Code";
    std::cout << "| " << std::left << std::setw(23) << "Name";
    std::cout << "| " << std::left << std::setw(15) << "Rate/(1$)";
    std::cout << "\n_________________________________________________________________";
    std::cout << "_______________________________________________________\n" << std::endl;

    if (vCurrencies.size() == 0)
        std::cout << "\t\t\t\tNo Currency Available In the System!";
    else
        for (clsCurrency& Currencies : vCurrencies)
        {

            _PrintCurrencyRecordLine(Currencies);
            std::cout << "\n";
        }

    std::cout << "\n_________________________________________________________________";
    std::cout << "_______________________________________________________\n" << std::endl;

    std::cout << "\n\nPress any key to go back to Currency Exchange Menu...";
    system("pause>0");

}