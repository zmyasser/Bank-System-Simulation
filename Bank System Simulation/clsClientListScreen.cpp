#include <iostream>
#include "clsClientListScreen.h"

void clsClientListScreen::_PrintClientRecordLine(const clsBankClient& Client)
{

    std::cout << "| " << std::setw(17) << std::left << Client.getAccountNumber();
    std::cout << "| " << std::setw(22) << std::left << Client.getFullName();
    std::cout << "| " << std::setw(14) << std::left << Client.Phone;
    std::cout << "| " << std::setw(23) << std::left << Client.Email;
    std::cout << "| " << std::setw(12) << std::left << Client.PinCode;
    std::cout << "| " << std::setw(14) << std::left << Client.getAccountBalance();

}

void clsClientListScreen::ShowClientListScreeen()
{

    if (!CheckAccessRights(clsUser::enPermissions::pListClients))
    {
        return;
    }

    std::vector <clsBankClient> vClients = clsBankClient::GetClientsList();
    std::string Title = "\t  Client List Screen";
    std::string SubTitle = "\t    (" + std::to_string(vClients.size()) + ") Client(s).";

    _DrawScreenHeader(Title, SubTitle);

    std::cout << "\n_________________________________________________________________";
    std::cout << "_______________________________________________________\n" << std::endl;

    std::cout << "| " << std::left << std::setw(17) << "Account Number";
    std::cout << "| " << std::left << std::setw(22) << "Full Name";
    std::cout << "| " << std::left << std::setw(14) << "Phone";
    std::cout << "| " << std::left << std::setw(23) << "Email";
    std::cout << "| " << std::left << std::setw(12) << "PinCode";
    std::cout << "| " << std::left << std::setw(14) << "Balance";
    std::cout << "\n_________________________________________________________________";
    std::cout << "_______________________________________________________\n" << std::endl;

    if (vClients.size() == 0)
        std::cout << "\t\t\t\tNo Clients Available In the System!";
    else

        for (clsBankClient& Client : vClients)
        {
            _PrintClientRecordLine(Client);
            std::cout << std::endl;
        }

    std::cout << "\n_________________________________________________________________";
    std::cout << "_______________________________________________________\n" << std::endl;


    std::cout << "Press any key to go back to main menu...";
    system("pause>0");

}
