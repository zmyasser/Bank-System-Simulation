#pragma once
#include <iostream>
#include "iomanip"
#include "clsInputValidate.h"
#include "clsScreen.h"
#include "clsCurrenciesListScreen.h"
#include "clsFindCurrencyScreen.h"
#include "clsUpDateCurrencyRateScreen.h"
#include "clsCurrencyCalculatorScreen.h"


class clsCurrencyExchangeScreen : protected clsScreen
{

private:

    enum enCurrencyExchangeMenueOptions {
        enCurrenciesList = 1, enFindCurrency = 2, enUpDaterate = 3,
        enCurrencyCalculator = 4, eMainMenue = 5
    };

    static short ReadCurrencyExchangeOption()
    {
        std::cout << std::setw(37) << std::left << "";
        short Choice = clsInputValidate<short>::ReadNumberBetween(1, 5, "Choose what you want to do? [1 to 5]? ");
        return Choice;
    }

    static void _ShowCurrencyListScreen()
    {
        clsCurrenciesListScreen::ShowCurrencyListScreen();
    }

    static void _ShowFindCurrencyScreen()
    {
        clsFindCurrencyScreen::ShowFindCurrencyScreen();
    }

    static void _ShowUpDateCurrencyRateScreen()
    {
        clsUpDateCurrencyRateScreen::ShowUpDateCurrencyRateScreen();
    }

    static void _ShowCurrencyCalculatorScreen()
    {
        clsCurrencyCalculatorScreen::ShowCurrencyCalculatorScreen();
    }

    static void _PerformCurrencyExchangeMenuOption(enCurrencyExchangeMenueOptions CurrencyExchangeMenueOption)
    {

        switch (CurrencyExchangeMenueOption)
        {
        case enCurrencyExchangeMenueOptions::enCurrenciesList:
        {
            system("cls");
            _ShowCurrencyListScreen();
            break;
        }

        case enCurrencyExchangeMenueOptions::enFindCurrency:
        {
            system("cls");
            _ShowFindCurrencyScreen();
            break;
        }

        case enCurrencyExchangeMenueOptions::enUpDaterate:
        {
            system("cls");
            _ShowUpDateCurrencyRateScreen();
            break;
        }

        case enCurrencyExchangeMenueOptions::enCurrencyCalculator:
        {
            system("cls");
            _ShowCurrencyCalculatorScreen();
            break;
        }

        }

    }



public:

    static void _ShowCurrencyExchangeMenu()
    {
        while (true)
        {

            if (!CheckAccessRights(clsUser::enPermissions::pCurrencyExchange))
            {
                return;
            }

            system("cls");
            _DrawScreenHeader("\t Currency Exchange Main Screen");

             std::cout <<  std::setw(37) <<  std::left << "" << "===========================================\n";
             std::cout <<  std::setw(37) <<  std::left << "" << "\t\t  Manage Users Menu\n";
             std::cout <<  std::setw(37) <<  std::left << "" << "===========================================\n";
             std::cout <<  std::setw(37) <<  std::left << "" << "\t[1] Currencies List.\n";
             std::cout <<  std::setw(37) <<  std::left << "" << "\t[2] Find Currency.\n";
             std::cout <<  std::setw(37) <<  std::left << "" << "\t[3] UpDate Rate.\n";
             std::cout <<  std::setw(37) <<  std::left << "" << "\t[4] Currency Calculator.\n";
             std::cout <<  std::setw(37) <<  std::left << "" << "\t[5] Main Menu.\n";
             std::cout <<  std::setw(37) <<  std::left << "" << "===========================================\n";

            enCurrencyExchangeMenueOptions option = (enCurrencyExchangeMenueOptions)ReadCurrencyExchangeOption();

            if (option == eMainMenue)
            {
                break;
            }

            _PerformCurrencyExchangeMenuOption(option);
        }
    }


};
