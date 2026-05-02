#include <iostream>
#include "clsTransactionsMenuScreen.h"

short clsTransactionsMenuScreen::ReadTransactionsMenuOption()
{
    std::cout << std::setw(37) << std::left << "";
    short Choice = clsInputValidate<short>::ReadNumberBetween(1, 6, "Choose what you want to do? [1 to 6] ");
    return Choice;
}


void clsTransactionsMenuScreen::_ShowDepositScreen()
{
    clsDepositScreen::ShowDepositScreen();
}

void clsTransactionsMenuScreen::_ShowWithdrawScreen()
{
    clsWithdrawScreen::ShowWithdrawScreen();
}

void clsTransactionsMenuScreen::_ShowTotalBalancesScreen()
{
    clsTotalBalances::ShowTotalBalances();
}

void clsTransactionsMenuScreen::_ShowTransferScreen()
{
    clsTransferScreen::ShowTransferScreen();
}

void clsTransactionsMenuScreen::_ShowTransferInfoRegister()
{
    clsTransferRegisterScreen::ShowTransferRegisterScreen();
}



void clsTransactionsMenuScreen::_PerformTransactionsMenuOption(enTransactionsMenueOptions TransactionsMenuOption)
{
    switch (TransactionsMenuOption)
    {
    case enTransactionsMenueOptions::eDeposit:
    {
        system("cls");
        _ShowDepositScreen();
        break;
    }

    case enTransactionsMenueOptions::eWithdraw:
    {
        system("cls");
        _ShowWithdrawScreen();
        break;
    }

    case enTransactionsMenueOptions::eShowTotalBalance:
    {
        system("cls");
        _ShowTotalBalancesScreen();
        break;
    }

    case enTransactionsMenueOptions::eTransfer:
    {
        system("cls");
        _ShowTransferScreen();
        break;
    }

    case enTransactionsMenueOptions::eTransferRegister:
    {
        system("cls");
        _ShowTransferInfoRegister();
        break;
    }
    }

}

void clsTransactionsMenuScreen::ShowTransactionsMenuScreen()
{

    while (true)
    {

        if (!CheckAccessRights(clsUser::enPermissions::pTranactions))
        {
            return;
        }

        system("cls");
        _DrawScreenHeader("\t  Transactions Screen");

        std::cout << std::setw(37) << std::left << "" << "===========================================\n";
        std::cout << std::setw(37) << std::left << "" << "\t\t  Transactions Menu\n";
        std::cout << std::setw(37) << std::left << "" << "===========================================\n";
        std::cout << std::setw(37) << std::left << "" << "\t[1] Deposit.\n";
        std::cout << std::setw(37) << std::left << "" << "\t[2] Withdraw.\n";
        std::cout << std::setw(37) << std::left << "" << "\t[3] Total Balances.\n";
        std::cout << std::setw(37) << std::left << "" << "\t[4] Transfer.\n";
        std::cout << std::setw(37) << std::left << "" << "\t[5] Transfer Register.\n";
        std::cout << std::setw(37) << std::left << "" << "\t[6] Main Menu.\n";
        std::cout << std::setw(37) << std::left << "" << "===========================================\n";

        enTransactionsMenueOptions option = (enTransactionsMenueOptions)ReadTransactionsMenuOption();

        if (option == eShowMainMenue)
        {
            break;
        }

        _PerformTransactionsMenuOption(option);

    }
}

