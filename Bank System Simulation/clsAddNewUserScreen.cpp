#include <iostream>
#include "clsAddNewUserScreen.h"

void clsAddNewUserScreen::_ReadUserInfo(clsUser& User)
{
    std::cout << "\nEnter FirstName: ";
    User.FirstName = clsInputValidate<std::string>::ReadString();

    std::cout << "\nEnter LastName: ";
    User.LastName = clsInputValidate<std::string>::ReadString();

    std::cout << "\nEnter Email: ";
    User.Email = clsInputValidate<std::string>::ReadString();

    std::cout << "\nEnter Phone: ";
    User.Phone = clsInputValidate<std::string>::ReadString();

    std::cout << "\nEnter Password: ";
    User.Password = clsInputValidate<std::string>::ReadString();

    std::cout << "\nEnter Permission: ";
    User.Permissions = _ReadPermissionsToSet();
}

void clsAddNewUserScreen::_PrintUser(const clsUser& User)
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

int clsAddNewUserScreen::_ReadPermissionsToSet()
{

    int Permissions = 0;
    char Answer = 'n';


    std::cout << "\nDo you want to give full access? y/n? ";
    std::cin >> Answer;
    if (Answer == 'y' || Answer == 'Y')
    {
        return -1;
    }

    std::cout << "\nDo you want to give access to : \n ";

    std::cout << "\nShow Client List? y/n? ";
    std::cin >> Answer;
    if (Answer == 'y' || Answer == 'Y')
    {
        Permissions |= clsUser::enPermissions::pListClients;
    }

    std::cout << "\nAdd New Client? y/n? ";
    std::cin >> Answer;
    if (Answer == 'y' || Answer == 'Y')
    {
        Permissions |= clsUser::enPermissions::pAddNewClient;
    }

    std::cout << "\nDelete Client? y/n? ";
    std::cin >> Answer;
    if (Answer == 'y' || Answer == 'Y')
    {
        Permissions |= clsUser::enPermissions::pDeleteClient;
    }

    std::cout << "\nUpdate Client? y/n? ";
    std::cin >> Answer;
    if (Answer == 'y' || Answer == 'Y')
    {
        Permissions |= clsUser::enPermissions::pUpdateClients;
    }

    std::cout << "\nFind Client? y/n? ";
    std::cin >> Answer;
    if (Answer == 'y' || Answer == 'Y')
    {
        Permissions |= clsUser::enPermissions::pFindClient;
    }

    std::cout << "\nTransactions? y/n? ";
    std::cin >> Answer;
    if (Answer == 'y' || Answer == 'Y')
    {
        Permissions |= clsUser::enPermissions::pTranactions;
    }

    std::cout << "\nManage Users? y/n? ";
    std::cin >> Answer;
    if (Answer == 'y' || Answer == 'Y')
    {
        Permissions |= clsUser::enPermissions::pManageUsers;
    }

    std::cout << "\nLogin Register? y/n? ";
    std::cin >> Answer;
    if (Answer == 'y' || Answer == 'Y')
    {
        Permissions |= clsUser::enPermissions::pLoginRegister;
    }

    return Permissions;

}

void clsAddNewUserScreen::ShowAddNewUserScreen()
{

    _DrawScreenHeader("\t  Add New User Screen");

    std::string UserName = "";

    std::cout << "\nPlease Enter UserName: ";
    UserName = clsInputValidate<std::string>::ReadString();
    while (clsUser::IsUserExist(UserName))
    {
        std::cout << "\nUserName Is Already Used, Choose another one: ";
        UserName = clsInputValidate<std::string>::ReadString();
    }

    clsUser NewUser = clsUser::GetAddNewUserObject(UserName);

    _ReadUserInfo(NewUser);

    clsUser::enSaveResults SaveResult = NewUser.Save();

    switch (SaveResult)
    {
    case  clsUser::enSaveResults::svSucceded:
    {
        std::cout << "\nUser Addeded Successfully :-)\n";
        _PrintUser(NewUser);

        break;
    }
    case clsUser::enSaveResults::svFaildEmptyObject:
    {
        std::cout << "\nSomething went wrong, User was not saved because it's Empty";
        break;

    }
    case clsUser::enSaveResults::svFaildUserExists:
    {
        std::cout << "\nSomething went wrong, User was not saved because UserName is used!\n";
        break;

    }
    }


    std::cout << "\nPress any key to go back to manage users main menu...";
    system("pause>0");
}


