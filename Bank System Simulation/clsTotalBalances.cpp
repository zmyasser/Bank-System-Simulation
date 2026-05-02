#include <iostream>
#include "clsTotalBalances.h"

void clsTotalBalances::_PrintClientRecordLine(const clsBankClient& Client)
{

    std::cout << "| " << std::setw(15) << std::left << Client.getAccountNumber();
    std::cout << "| " << std::setw(40) << std::left << Client.getFullName();
    std::cout << "| " << std::setw(12) << std::left << Client.getAccountBalance();

}

void clsTotalBalances::ShowTotalBalances()
{

    std::vector <clsBankClient> vClients = clsBankClient::GetClientsList();

    std::string Title = "\t Balances List Screen.";
    std::string SubTitle = "\t    (" + std::to_string(vClients.size()) + ") Client(s).";
    _DrawScreenHeader(Title, SubTitle);

    std::cout << "| " << std::left << std::setw(15) << "Accout Number";
    std::cout << "| " << std::left << std::setw(40) << "Client Name";
    std::cout << "| " << std::left << std::setw(12) << "Balance";
    std::cout << "\n_________________________________________________________________________";
    std::cout << "_______________________________________________\n" << std::endl;

    double TotalBanalces = clsBankClient::GetTotalBalances();

    if (vClients.size() == 0)
        std::cout << "\t\t\t\tNo Clients Available In the System!";
    else
        for (clsBankClient& Client : vClients)
        {
            _PrintClientRecordLine(Client);
            std::cout << std::endl;
        }


    std::cout << "\n_________________________________________________________________________";
    std::cout << "_______________________________________________\n" << std::endl;
    std::cout << "\t\t\t\t\t   Total Balances = " << TotalBanalces;
    std::cout << " ( " << clsUtility::NumberToText(TotalBanalces) << ")" << std::endl;


    std::cout << "\nPress any key to go back to Transaction Menu Screen...\n";
    system("pause>0");
}
