#include <iostream>
#include "clsUpDateClientScreen.h"


void clsUpDateClientScreen::_ReadClientInfo(clsBankClient& Client)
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

void clsUpDateClientScreen::_PrintClientInfo(const clsBankClient& Client)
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

void clsUpDateClientScreen::ShowUpDateClientScreen()
{
    if (!CheckAccessRights(clsUser::enPermissions::pUpdateClients))
    {
        return;
    }

    _DrawScreenHeader("\tUpDate Client Screen");

    std::string AccountNumber = "";

    std::cout << "\nPlease, enter Account Number: ";
    AccountNumber = clsInputValidate<std::string>::ReadString();

    while (!clsBankClient::IsClientExist(AccountNumber))
    {
        std::cout << "\nAccount Number Was Not Found, Try Another One: ";
        AccountNumber = clsInputValidate<std::string>::ReadString();
    }

    clsBankClient UpDateClient = clsBankClient::Find(AccountNumber);
    _PrintClientInfo(UpDateClient);

    char Answer = 'Y';
    std::cout << "\nDo you want to update that client? (Y/N): ";
    std::cin >> Answer;


    if (Answer == 'Y' || Answer == 'y')
    {
        std::cout << "\n\nUpDate Client Info:";
        std::cout << "\n-------------------";

        _ReadClientInfo(UpDateClient);
        clsBankClient::enSaveResult SaveResult = UpDateClient.Save();

        switch (SaveResult)
        {

        case clsBankClient::enSaveResult::svSucceded:
        {
            std::cout << "\nClient has been saved Successfully :)\n";
            _PrintClientInfo(UpDateClient);
            break;
        }

        case clsBankClient::enSaveResult::svFailedObjEmpty:
        {
            std::cout << "\nSaved failed, because the object is empty\n";
            break;
        }

        }
    }

    std::cout << "\nPress any key to go back to main menu...";
    system("pause>0");
}
