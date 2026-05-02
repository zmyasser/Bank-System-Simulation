#include <iostream>
#include "clsScreen.h"

void clsScreen::_DrawScreenHeader(const std::string& Title, const std::string& SubTitle)
{
    std::cout << "\t\t\t\t\t______________________________________";
    std::cout << "\n\n\t\t\t\t\t  " << Title;
    if (SubTitle != "")
    {
        std::cout << "\n\t\t\t\t\t  " << SubTitle;
    }
    std::cout << "\n\t\t\t\t\t______________________________________\n\n";

    std::cout << "\n\t\t\t\t\tUser: " << CurrentUser.UserName << std::endl;
    std::cout << "\t\t\t\t\tDate: " << clsDate::DateToString(clsDate()) << "\n\n";
}

bool clsScreen::CheckAccessRights(clsUser::enPermissions Permission)
{

    if (!CurrentUser.DoesUserHavePermission(Permission))
    {
        _DrawScreenHeader("Access Denied, Contact Your Admin!");
        std::cout << "\n\nPress any key to go back to Main Menu Screen...\n";
        system("pause>0");
        return false;
    }
    else
    {
        return true;
    }

}