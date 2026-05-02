#pragma once
#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsUsersList.h"
#include "clsAddNewUserScreen.h"
#include "clsDeleteUserScreen.h"
#include "clsUpdateUserScreen.h"
#include "clsFindUserScreen.h"


class clsManageUsersScreen : protected clsScreen
{

private:

    enum enManageUsersMenuOptions {
        eListUsers = 1, eAddNewUser = 2, eDeleteUser = 3,
        eUpdateUser = 4, eFindUser = 5, eMainMenu = 6
    };

    static short ReadManageUsersMenuOption();
    
    static void _ShowListUsersScreen();
    static void _ShowAddNewUserScreen();
    static void _ShowDeleteUserScreen();
    static void _ShowUpdateUserScreen();
    static void _ShowFindUserScreen();
   
    static void _PerformManageUsersMenuOption(enManageUsersMenuOptions ManageUsersMenueOption);
    

public:

    static void ShowManageUsersMenu();
   
};


