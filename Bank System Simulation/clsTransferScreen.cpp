#include <iostream>
#include "clsTransferScreen.h"

void clsTransferScreen::_PrintClient(const clsBankClient& Client)
{
    std::cout << "\nClient Card:";
    std::cout << "\n___________________\n";
    std::cout << "\nFull Name   : " << Client.getFullName();
    std::cout << "\nAcc. Number : " << Client.getAccountNumber();
    std::cout << "\nBalance     : " << Client.getAccountBalance();
    std::cout << "\n___________________\n";

}

std::string clsTransferScreen::_ReadAccountNumber()
{
    std::string AccountNumber;
    std::cout << "\nPlease Enter Account Number to Transfer From: ";
    AccountNumber = clsInputValidate<std::string>::ReadString();

    while (!clsBankClient::IsClientExist(AccountNumber))
    {
        std::cout << "\nAccount number is not found, choose another one: ";
        AccountNumber = clsInputValidate<std::string>::ReadString();
    }
    return AccountNumber;
}

double clsTransferScreen::_ReadAmount(const clsBankClient& SourceClient)
{
    double Amount;

    std::cout << "";
    Amount = clsInputValidate<double>::ReadNumber("\nEnter Transfer Amount? ");

    while (Amount > SourceClient.AccountBalance)
    {
        std::cout << "\nAmount Exceeds the available Balance, Enter another Amount ? ";
        Amount = clsInputValidate<double>::ReadNumber();
    }

    return Amount;
}

void clsTransferScreen::ShowTransferScreen()
{

    _DrawScreenHeader("\t Transfer Screen.");

    clsBankClient SourceClient = clsBankClient::Find(_ReadAccountNumber());
    _PrintClient(SourceClient);

    clsBankClient DestinationClient = clsBankClient::Find(_ReadAccountNumber());
    _PrintClient(DestinationClient);


    double Amount = _ReadAmount(SourceClient);


    std::cout << "\nAre you sure you want to perform this operation? y/n? ";
    char Answer = 'n';
    std::cin >> Answer;
    if (Answer == 'Y' || Answer == 'y')
    {
        if (SourceClient.Transfer(DestinationClient, Amount, CurrentUser.UserName))
        {
            std::cout << "\nTransfer done successfully\n";
            _PrintClient(SourceClient);
            _PrintClient(DestinationClient);
        }
        else
        {
            std::cout << "\nTransfer failed, amount exceeds your balance\n";
        }
    }


    std::cout << "\nPress any key to go back to Transaction Menu Screen...\n";
    system("pause>0");

}
