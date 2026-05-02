#include <iostream>
#include "clsDepositScreen.h"


void clsDepositScreen::_PrintClientInfo(const clsBankClient& Client)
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


void clsDepositScreen::ShowDepositScreen()
{
    _DrawScreenHeader("\t  Deposit Screen.");

    std::string AccountNumber = "";

    std::cout << "\nPlease, enter Account Number: ";
    AccountNumber = clsInputValidate<std::string>::ReadString();

    while (!clsBankClient::IsClientExist(AccountNumber))
    {
        std::cout << "\nClient with that Account Number was not found, try another one!: ";
        AccountNumber = clsInputValidate<std::string>::ReadString();
    }

    clsBankClient Client = clsBankClient::Find(AccountNumber);
    _PrintClientInfo(Client);

    double Amount = 0;
    std::cout << "";
    Amount = clsInputValidate<double>::ReadNumber("\nEnter deposit amount: ");

    char Answer = 'Y';
    std::cout << "\nAre you sure you want to perform this operation? (Y/N): ";
    std::cin >> Answer;


    if (Answer == 'Y' || Answer == 'y')
    {
        Client.Deposit(Amount);
        std::cout << "\nAmount Deposited Successfully\n";
        std::cout << "\nNew balance is: " << Client.getAccountBalance() << std::endl;
    }

    else
    {
        std::cout << "\nOperation was canceled\n";
    }


    std::cout << "\nPress any key to go back to Transaction Menu Screen...\n";
    system("pause>0");

}
