#include <iostream>
#include "clsFindClientScreen.h"

void clsFindClientScreen::_PrintClientInfo(const clsBankClient& Client)
{
    std::cout << "\n\nClient Info:\n";
    std::cout << "------------\n";

    std::cout << "First Name: " << Client.FirstName << std::endl;
    std::cout << "Last Name : " << Client.LastName << std::endl;
    std::cout << "Full Name : " << Client.getFullName() << std::endl;
    std::cout << "Email     : " << Client.Email << std::endl;
    std::cout << "Phone     : " << Client.Phone << std::endl;
    std::cout << "Acc.Number: " << Client.getAccountNumber() << std::endl;
    std::cout << "Pin Code  : " << Client.PinCode << std::endl;
    std::cout << "Salary    : " << Client.getAccountBalance() << std::endl;

}

void clsFindClientScreen::ShowFindClientScreen()
{

    if (!CheckAccessRights(clsUser::enPermissions::pFindClient))
    {
        return;
    }

    _DrawScreenHeader("\tFind Client Screen.");

    std::string AccountNumber = "";

    std::cout << "\nPlease, enter Account Number: ";
    AccountNumber = clsInputValidate<std::string>::ReadString();

    while (!clsBankClient::IsClientExist(AccountNumber))
    {
        std::cout << "\nClient with that Account Number was not found, try another one!: ";
        AccountNumber = clsInputValidate<std::string>::ReadString();
    }

    clsBankClient FindClient = clsBankClient::Find(AccountNumber);
    _PrintClientInfo(FindClient);


    std::cout << "\nPress any key to go back to main menu...";
    system("pause>0");
}