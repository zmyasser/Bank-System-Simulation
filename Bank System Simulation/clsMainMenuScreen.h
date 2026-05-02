#pragma once
#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsClientListScreen.h"
#include "clsAddNewClientScreen.h"
#include "clsDeleteClientScreen.h"
#include "clsUpDateClientScreen.h"
#include "clsFindClientScreen.h"
#include "clsTransactionsMenuScreen.h"
#include "clsManageUsersScreen.h"
#include "clsLoginRegisterScreen.h"
#include "clsCurrencyExchangeScreen.h"


class clsMainMenuScreen : protected clsScreen
{

private:

    enum enMainMenuOptions {
        enClientList = 1, enAddNewClient = 2, enDeleteClient = 3, enUpDateClient = 4,
        enFindClient = 5, enShowTransactionMenue = 6, enManageUSersMenue = 7, enLoginRegister = 8, enCurrencyExchange = 9, enLogout = 10
    };

    static short _ReadMainMenuOption();
    
    static void _ShowAllClientsScreen();
    
    static void _ShowAddNewClientsScreen();
    
    static void _ShowDeleteClientScreen();
    
    static void _ShowUpdateClientScreen();
   
    static void _ShowFindClientScreen();
    
    static void _ShowTransactionsMenu();
    
    static void _ShowManageUsersScreen();
    
    static void _ShowLoginRegisterScreen();
    
    static void _ShowCurrencyExchangeScreen();
    
    static void _LogOut();
    
    static void _PerformMainMenuOption(enMainMenuOptions MainMenuOption);
    


public:

    static void ShowMainMenu();
   
};