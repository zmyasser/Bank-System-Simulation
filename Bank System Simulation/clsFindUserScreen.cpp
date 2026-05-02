#include <iostream>
#include "clsFindUserScreen.h"

void clsFindUserScreen::_PrintUserInfo(const clsUser& Client)
{
    std::cout << "\n\nClient Info:\n";
    std::cout << "------------\n";

    std::cout << "First Name: " << Client.getFirstName() << std::endl;
    std::cout << "Last Name : " << Client.getLastName() << std::endl;
    std::cout << "Full Name : " << Client.getFullName() << std::endl;
    std::cout << "Email     : " << Client.getEmail() << std::endl;
    std::cout << "Phone     : " << Client.getPhone() << std::endl;
    std::cout << "User Name : " << Client.GetUserName() << std::endl;
    std::cout << "Password  : " << Client.GetPassword() << std::endl;
    std::cout << "Permission: " << Client.GetPermissions() << std::endl;

}

void clsFindUserScreen::ShowFindUserScreen()
{
    _DrawScreenHeader("\tFind User Screen.");

    std::string UserName = "";

    std::cout << "\nPlease, enter User Name: ";
    UserName = clsInputValidate<std::string>::ReadString();

    while (!clsUser::IsUserExist(UserName))
    {
        std::cout << "\nUser with that UserName was not found, try another one!: ";
        UserName = clsInputValidate<std::string>::ReadString();
    }

    clsUser FindUser = clsUser::Find(UserName);

    if (!FindUser.IsEmpty())
    {
        _PrintUserInfo(FindUser);
    }

    else
    {
        std::cout << "\nUser was not found!\n";
    }

    std::cout << "\nPress any key to go back to manage users main menu...";
    system("pause>0");
}