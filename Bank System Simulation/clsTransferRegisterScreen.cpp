#include <iostream>
#include "clsTransferRegisterScreen.h"

void clsTransferRegisterScreen::_PrintTransferRecordLine(const clsBankClient::stTransferRegisterRecord& TransferInfoLine)
{

    std::cout << "| " << std::setw(28) << std::left << TransferInfoLine.DateTime;
    std::cout << "| " << std::setw(10) << std::left << TransferInfoLine.SourceAccount;
    std::cout << "| " << std::setw(10) << std::left << TransferInfoLine.DestinationAccount;
    std::cout << "| " << std::setw(12) << std::left << TransferInfoLine.Amount;
    std::cout << "| " << std::setw(12) << std::left << TransferInfoLine.SourceBalance;
    std::cout << "| " << std::setw(12) << std::left << TransferInfoLine.DestinationBalance;
    std::cout << "| " << std::setw(8) << std::left << TransferInfoLine.UserName;
}

void clsTransferRegisterScreen::_PrintTableTitles()
{
    std::cout << "\n_________________________________________________________________";
    std::cout << "_______________________________________________________\n" << std::endl;

    std::cout << "| " << std::left << std::setw(28) << "Date/Time";
    std::cout << "| " << std::left << std::setw(10) << "S.Account";
    std::cout << "| " << std::left << std::setw(10) << "D.Account";
    std::cout << "| " << std::left << std::setw(12) << "Amount";
    std::cout << "| " << std::left << std::setw(12) << "D.Balance";
    std::cout << "| " << std::left << std::setw(12) << "D.Balance";
    std::cout << "| " << std::left << std::setw(8) << "UserName";
    std::cout << "\n_________________________________________________________________";
    std::cout << "_______________________________________________________\n" << "\n";
}



void clsTransferRegisterScreen::ShowTransferRegisterScreen()
{


    std::vector <clsBankClient::stTransferRegisterRecord> vTransferInfoLine = clsBankClient::GetTransferRegisterList();
    std::string Title = "\t  Transfer Register Screen";
    std::string SubTitle = "\t    (" + std::to_string(vTransferInfoLine.size()) + ") Record(s).";

    _DrawScreenHeader(Title, SubTitle);

    _PrintTableTitles();

    if (vTransferInfoLine.size() == 0)
        std::cout << "\t\t\t\tNo Transfer Info Available In the System!";
    else

        for (clsBankClient::stTransferRegisterRecord& TransferInfoLine : vTransferInfoLine)
        {
            _PrintTransferRecordLine(TransferInfoLine);
            std::cout << "\n";
        }

    std::cout << "\n_________________________________________________________________";
    std::cout << "_______________________________________________________\n" << std::endl;


    std::cout << "\nPress any key to go back to Transaction Menu Screen...\n";
    system("pause>0");
}
