#include <iostream>
#include "clsMainMenuScreen.h"

short clsMainMenuScreen::_ReadMainMenuOption()
{
    std::cout << std::setw(37) << std::left << "";
    short Choice = clsInputValidate<short>::ReadNumberBetween(1, 10, "Choose what you want to do [1] --> [10]: ");
    return Choice;
}

void clsMainMenuScreen::_ShowAllClientsScreen()
{
    clsClientListScreen::ShowClientListScreeen();
}

void clsMainMenuScreen::_ShowAddNewClientsScreen()
{
    clsAddNewClientScreen::ShowAddNewClientScreen();
}

void clsMainMenuScreen::_ShowDeleteClientScreen()
{
    clsDeleteClientScreen::ShowDeleteClientScreen();
}

void clsMainMenuScreen::_ShowUpdateClientScreen()
{
    clsUpDateClientScreen::ShowUpDateClientScreen();
}

void clsMainMenuScreen::_ShowFindClientScreen()
{
    clsFindClientScreen::ShowFindClientScreen();
}

void clsMainMenuScreen::_ShowTransactionsMenu()
{
    clsTransactionsMenuScreen::ShowTransactionsMenuScreen();
}

void clsMainMenuScreen::_ShowManageUsersScreen()
{
    clsManageUsersScreen::ShowManageUsersMenu();
}

void clsMainMenuScreen::_ShowLoginRegisterScreen()
{
    clsLoginRegisterScreen::ShowUserLoginRegisterScreen();
}

void clsMainMenuScreen::_ShowCurrencyExchangeScreen()
{
    clsCurrencyExchangeScreen::_ShowCurrencyExchangeMenu();
}

void clsMainMenuScreen::_LogOut()
{
    CurrentUser = clsUser::Find("", "");
}


void clsMainMenuScreen::_PerformMainMenuOption(enMainMenuOptions MainMenuOption)
{

    switch (MainMenuOption)
    {
    case enMainMenuOptions::enClientList:
    {
        system("cls");
        _ShowAllClientsScreen();
        break;
    }
    case enMainMenuOptions::enAddNewClient:
        system("cls");
        _ShowAddNewClientsScreen();
        break;

    case enMainMenuOptions::enDeleteClient:
        system("cls");
        _ShowDeleteClientScreen();
        break;

    case enMainMenuOptions::enUpDateClient:
        system("cls");
        _ShowUpdateClientScreen();
        break;

    case enMainMenuOptions::enFindClient:
        system("cls");
        _ShowFindClientScreen();
        break;

    case enMainMenuOptions::enShowTransactionMenue:
        system("cls");
        _ShowTransactionsMenu();
        break;

    case enMainMenuOptions::enManageUSersMenue:
        system("cls");
        _ShowManageUsersScreen();
        break;

    case enMainMenuOptions::enLoginRegister:
    {
        system("cls");
        _ShowLoginRegisterScreen();
        break;
    }

    case enMainMenuOptions::enCurrencyExchange:
    {
        system("cls");
        _ShowCurrencyExchangeScreen();
        break;
    }
    }

}

void clsMainMenuScreen::ShowMainMenu()
{

    while (true)
    {

        system("cls");
        _DrawScreenHeader("\t\tMain Screen");

        std::cout << std::setw(37) << std::left << "" << "===========================================\n";
        std::cout << std::setw(37) << std::left << "" << "\t\t\tMain Menu\n";
        std::cout << std::setw(37) << std::left << "" << "===========================================\n";
        std::cout << std::setw(37) << std::left << "" << "\t[1] Show Client List.\n";
        std::cout << std::setw(37) << std::left << "" << "\t[2] Add New Client.\n";
        std::cout << std::setw(37) << std::left << "" << "\t[3] Delete Client.\n";
        std::cout << std::setw(37) << std::left << "" << "\t[4] Update Client Info.\n";
        std::cout << std::setw(37) << std::left << "" << "\t[5] Find Client.\n";
        std::cout << std::setw(37) << std::left << "" << "\t[6] Transactions.\n";
        std::cout << std::setw(37) << std::left << "" << "\t[7] Manage Users.\n";
        std::cout << std::setw(37) << std::left << "" << "\t[8] Login Register.\n";
        std::cout << std::setw(37) << std::left << "" << "\t[9] Currency Exchange.\n";
        std::cout << std::setw(37) << std::left << "" << "\t[10] Logout.\n";
        std::cout << std::setw(37) << std::left << "" << "===========================================\n";

        enMainMenuOptions Option = (enMainMenuOptions)_ReadMainMenuOption();

        if (Option == enLogout)
        {
            _LogOut();
            break;
        }

        _PerformMainMenuOption(Option);

    }

}


