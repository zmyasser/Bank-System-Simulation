#include <iostream>
#include "clsUpDateUserScreen.h"

void clsUpDateUserScreen::_ReadUserInfo(clsUser& User)
{


    std::cout << "\nEnter First Name: ";
    User.FirstName = clsInputValidate<std::string>::ReadString();

    std::cout << "\nEnter Last Name: ";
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

void clsUpDateUserScreen::_PrintUserInfo(const clsUser& User)
{
    std::cout << "\n\nClient Info:\n";
    std::cout << "------------\n";

    std::cout << "First Name: " << User.getFirstName() << std::endl;
    std::cout << "Last Name : " << User.getLastName() << std::endl;
    std::cout << "Full Name : " << User.getFullName() << std::endl;
    std::cout << "Email     : " << User.getEmail() << std::endl;
    std::cout << "Phone     : " << User.getPhone() << std::endl;
    std::cout << "User Name : " << User.GetUserName() << std::endl;
    std::cout << "Password  : " << User.GetPassword() << std::endl;
    std::cout << "Permission: " << User.GetPermissions() << std::endl;

}

int clsUpDateUserScreen::_ReadPermissionsToSet()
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

void clsUpDateUserScreen::ShowUpDateUserScreen()
{

    _DrawScreenHeader("\tUpDate User Screen");

    std::string UserName = "";

    std::cout << "\nPlease, enter User Name: ";
    UserName = clsInputValidate<std::string>::ReadString();

    while (!clsUser::IsUserExist(UserName))
    {
        std::cout << "\nUser Name Was Not Found, Try Another One: ";
        UserName = clsInputValidate<std::string>::ReadString();
    }

    clsUser UpDateUser = clsUser::Find(UserName);
    _PrintUserInfo(UpDateUser);

    char Answer = 'Y';
    std::cout << "\nDo you want to update that user? (Y/N): ";
    std::cin >> Answer;


    if (Answer == 'Y' || Answer == 'y')
    {
        std::cout << "\n\nUpDate User Info:";
        std::cout << "\n-------------------";

        _ReadUserInfo(UpDateUser);
        clsUser::enSaveResults SaveResult = UpDateUser.Save();

        switch (SaveResult)
        {

        case clsUser::enSaveResults::svSucceded:
        {
            std::cout << "\User has been saved Successfully :)\n";
            _PrintUserInfo(UpDateUser);
            break;
        }

        case clsUser::enSaveResults::svFaildEmptyObject:
        {
            std::cout << "\nSaved failed, because the object is empty\n";
            break;
        }

        }

    }

    std::cout << "\nPress any key to go back to manage users main menu...";
    system("pause>0");
}
