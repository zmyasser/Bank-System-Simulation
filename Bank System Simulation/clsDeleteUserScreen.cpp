#include <iostream>
#include "clsDeleteUserScreen.h"

void clsDeleteUserScreen::_PrintUser(const clsUser& User)
{
    std::cout << "\nUser Card:";
    std::cout << "\n___________________";
    std::cout << "\nFirstName   : " << User.getFirstName();
    std::cout << "\nLastName    : " << User.getLastName();
    std::cout << "\nFull Name   : " << User.getFullName();
    std::cout << "\nEmail       : " << User.getEmail();
    std::cout << "\nPhone       : " << User.getPhone();
    std::cout << "\nUser Name   : " << User.GetUserName();
    std::cout << "\nPassword    : " << User.GetPassword();
    std::cout << "\nPermissions : " << User.GetPermissions();
    std::cout << "\n___________________\n";

}

void clsDeleteUserScreen::ShowDeleteUserScreen()
{

    _DrawScreenHeader("\tDelete User Screen");

    std::string UserName = "";

    std::cout << "\nPlease Enter UserName: ";
    UserName = clsInputValidate<std::string>::ReadString();
    while (!clsUser::IsUserExist(UserName))
    {
        std::cout << "\nUser is not found, choose another one: ";
        UserName = clsInputValidate<std::string>::ReadString();
    }

    clsUser User = clsUser::Find(UserName);
    _PrintUser(User);

    std::cout << "\nAre you sure you want to delete this User y/n? ";


    char Answer = 'n';
    std::cin >> Answer;

    if (Answer == 'y' || Answer == 'Y')
    {

        if (User.Delete())
        {
            std::cout << "\nUser Deleted Successfully :-)\n";
            _PrintUser(User);
        }
        else
        {
            std::cout << "\nError User Was not Deleted\n";
        }
    }

    std::cout << "\nPress any key to go back to manage users main menu...";
    system("pause>0");
}