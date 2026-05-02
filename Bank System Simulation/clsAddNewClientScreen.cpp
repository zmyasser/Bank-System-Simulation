#include <iostream>
#include "clsAddNewClientScreen.h"

void clsAddNewClientScreen::_ReadClientInfo(clsBankClient& Client)
{

    std::cout << "\nEnter First Name: ";
    Client.FirstName = clsInputValidate<std::string>::ReadString();

    std::cout << "\nEnter Last Name: ";
    Client.LastName = clsInputValidate<std::string>::ReadString();

    std::cout << "\nEnter Email: ";
    Client.Email = clsInputValidate<std::string>::ReadString();

    std::cout << "\nEnter Phone: ";
    Client.Phone = clsInputValidate<std::string>::ReadString();

    std::cout << "\nEnter PinCode: ";
    Client.PinCode = clsInputValidate<std::string>::ReadString();

    std::cout << "";
    Client.AccountBalance = clsInputValidate<double>::ReadNumber("\nEnter Account Balance: ");

}

void clsAddNewClientScreen::_PrintClientInfo(const clsBankClient& Client)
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

void clsAddNewClientScreen::ShowAddNewClientScreen()
{
    if (!CheckAccessRights(clsUser::enPermissions::pAddNewClient))
    {
        return;
    }

    _DrawScreenHeader("\tAdd New Client Screen.");


    std::string AccountNumber = "";

    std::cout << "\nPlease, enter Account Number: ";
    AccountNumber = clsInputValidate<std::string>::ReadString();

    while (clsBankClient::IsClientExist(AccountNumber))
    {
        std::cout << "\nClient Account Number Already exists, Try Another One: ";
        AccountNumber = clsInputValidate<std::string>::ReadString();
    }

    clsBankClient NewClient = clsBankClient::getAddNewClientObject(AccountNumber);


    std::cout << "\n\nUpDate Client Info:";
    std::cout << "\n-------------------";

    _ReadClientInfo(NewClient);

    clsBankClient::enSaveResult SaveResult = NewClient.Save();

    switch (SaveResult)
    {

    case clsBankClient::enSaveResult::svSucceded:
    {
        std::cout << "\nClient has been saved Successfully :)\n";
        _PrintClientInfo(NewClient);
        break;
    }

    case clsBankClient::enSaveResult::svFailedObjEmpty:
    {
        std::cout << "\nSave failed, because the object is empty\n";
        break;
    }

    case clsBankClient::enSaveResult::svFailedAccNumExists:
    {
        std::cout << "\nSave Failed, because Account Number already in used\n";
        break;
    }

    }

    std::cout << "\nPress any key to go back to main menu...";
    system("pause>0");

}

