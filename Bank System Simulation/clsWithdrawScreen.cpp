#include <iostream>
#include "clsWithdrawScreen.h"

void clsWithdrawScreen::_PrintClient(const clsBankClient& Client)
{
    std::cout << "\nClient Card:";
    std::cout << "\n___________________";
    std::cout << "\nFirstName   : " << Client.FirstName;
    std::cout << "\nLastName    : " << Client.LastName;
    std::cout << "\nFull Name   : " << Client.getFullName();
    std::cout << "\nEmail       : " << Client.Email;
    std::cout << "\nPhone       : " << Client.Phone;
    std::cout << "\nAcc. Number : " << Client.getAccountNumber();
    std::cout << "\nPassword    : " << Client.PinCode;
    std::cout << "\nBalance     : " << Client.getAccountBalance();
    std::cout << "\n___________________\n";

}

void clsWithdrawScreen::ShowWithdrawScreen()
{
    _DrawScreenHeader("\t   Withdraw Screen");

    std::string AccountNumber = "";

    std::cout << "\nPlease, enter Account Number: ";
    AccountNumber = clsInputValidate<std::string>::ReadString();


    while (!clsBankClient::IsClientExist(AccountNumber))
    {
        std::cout << "\nClient with that Account Number was not found, try another one!: ";
        AccountNumber = clsInputValidate<std::string>::ReadString();
    }

    clsBankClient Client1 = clsBankClient::Find(AccountNumber);
    _PrintClient(Client1);


    double Amount = 0;
    std::cout << "";
    Amount = clsInputValidate<double>::ReadNumber("\nPlease enter Withdraw amount? ");

    std::cout << "\nAre you sure you want to perform this transaction? ";
    char Answer = 'n';
    std::cin >> Answer;

    if (Answer == 'Y' || Answer == 'y')
    {
        if (Client1.Withdraw(Amount))
        {
            std::cout << "\nAmount Withdrew Successfully.\n";
            std::cout << "\nNew Balance Is: " << Client1.getAccountBalance();
        }
        else
        {
            std::cout << "\nCannot withdraw, Insuffecient Balance!\n";
            std::cout << "\nAmout to withdraw is: " << Amount;
            std::cout << "\nYour Balance is: " << Client1.getAccountBalance();

        }
    }
    else
    {
        std::cout << "\nOperation was cancelled.\n";
    }

    std::cout << "\nPress any key to go back to Transaction Menu Screen...\n";
    system("pause>0");
}
