#pragma once
#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsDepositScreen.h"
#include "clsWithdrawScreen.h"
#include "clsTotalBalances.h"
#include "clsTransferScreen.h"
#include "clsTransferRegisterScreen.h"


class clsTransactionsMenuScreen : protected clsScreen
{

private:

    enum enTransactionsMenueOptions {
        eDeposit = 1, eWithdraw = 2,
        eShowTotalBalance = 3, eTransfer = 4, eTransferRegister = 5, eShowMainMenue = 6
    };

    static short ReadTransactionsMenuOption();

    static void _ShowDepositScreen();
    static void _ShowWithdrawScreen();
    static void _ShowTotalBalancesScreen();
    static void _ShowTransferScreen();
    static void _ShowTransferInfoRegister();

    static void _PerformTransactionsMenuOption(enTransactionsMenueOptions TransactionsMenuOption);
    

public:

    static void ShowTransactionsMenuScreen();
   
};
