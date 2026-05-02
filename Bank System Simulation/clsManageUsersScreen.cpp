#include <iostream>
#include "clsManageUsersScreen.h"


short clsManageUsersScreen::ReadManageUsersMenuOption()
{
    std::cout << std::setw(37) << std::left << "";
    short Choice = clsInputValidate<short>::ReadNumberBetween(1, 6, "Choose what you want to do? [1 to 6]? ");
    return Choice;
}


void clsManageUsersScreen::_ShowListUsersScreen()
{
    clsUsersList::ShowUsersListScreen();
}

void clsManageUsersScreen::_ShowAddNewUserScreen()
{
    clsAddNewUserScreen::ShowAddNewUserScreen();
}

void clsManageUsersScreen::_ShowDeleteUserScreen()
{
    clsDeleteUserScreen::ShowDeleteUserScreen();
}

void clsManageUsersScreen::_ShowUpdateUserScreen()
{
    clsUpDateUserScreen::ShowUpDateUserScreen();
}

void clsManageUsersScreen::_ShowFindUserScreen()
{
    clsFindUserScreen::ShowFindUserScreen();
}


void clsManageUsersScreen::_PerformManageUsersMenuOption(enManageUsersMenuOptions ManageUsersMenueOption)
{

    switch (ManageUsersMenueOption)
    {
    case enManageUsersMenuOptions::eListUsers:
    {
        system("cls");
        _ShowListUsersScreen();
        break;
    }

    case enManageUsersMenuOptions::eAddNewUser:
    {
        system("cls");
        _ShowAddNewUserScreen();
        break;
    }

    case enManageUsersMenuOptions::eDeleteUser:
    {
        system("cls");
        _ShowDeleteUserScreen();
        break;
    }

    case enManageUsersMenuOptions::eUpdateUser:
    {
        system("cls");
        _ShowUpdateUserScreen();
        break;
    }

    case enManageUsersMenuOptions::eFindUser:
    {
        system("cls");
        _ShowFindUserScreen();
        break;
    }

    }

}

void clsManageUsersScreen::ShowManageUsersMenu()
{

    while (true)
    {


        if (!CheckAccessRights(clsUser::enPermissions::pManageUsers))
        {
            return;
        }

        system("cls");
        _DrawScreenHeader("\t Manage Users Screen");

        std::cout << std::setw(37) << std::left << "" << "===========================================\n";
        std::cout << std::setw(37) << std::left << "" << "\t\t  Manage Users Menu\n";
        std::cout << std::setw(37) << std::left << "" << "===========================================\n";
        std::cout << std::setw(37) << std::left << "" << "\t[1] List Users.\n";
        std::cout << std::setw(37) << std::left << "" << "\t[2] Add New User.\n";
        std::cout << std::setw(37) << std::left << "" << "\t[3] Delete User.\n";
        std::cout << std::setw(37) << std::left << "" << "\t[4] Update User.\n";
        std::cout << std::setw(37) << std::left << "" << "\t[5] Find User.\n";
        std::cout << std::setw(37) << std::left << "" << "\t[6] Main Menu.\n";
        std::cout << std::setw(37) << std::left << "" << "===========================================\n";

        enManageUsersMenuOptions Option = (enManageUsersMenuOptions)ReadManageUsersMenuOption();

        if (Option == eMainMenu)
        {
            break;
        }

        _PerformManageUsersMenuOption(Option);

    }
}