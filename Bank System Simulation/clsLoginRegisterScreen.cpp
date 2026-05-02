#include <iostream>
#include "clsLoginRegisterScreen.h"

void clsLoginRegisterScreen::_PrintClientRecordLine(const clsUser::stLoginRegisterRecord& User)
{

    std::cout << "| " << std::setw(28) << std::left << User.DateTime;
    std::cout << "| " << std::setw(12) << std::left << User.UserName;
    std::cout << "| " << std::setw(10) << std::left << User.Password;
    std::cout << "| " << std::setw(5) << std::left << User.Permission;

}

void clsLoginRegisterScreen::ShowUserLoginRegisterScreen()
{
    if (!CheckAccessRights(clsUser::enPermissions::pLoginRegister))
    {
        return;
    }

    std::vector <clsUser::stLoginRegisterRecord> vUsers = clsUser::GetLoginRegisterList();
    std::string Title = "\t  Login Register Screen";
    std::string SubTitle = "\t    (" + std::to_string(vUsers.size()) + ") Record(s).";

    _DrawScreenHeader(Title, SubTitle);

    std::cout << "\n_________________________________________________________________";
    std::cout << "_______________________________________________________\n" << std::endl;

    std::cout << "| " << std::left << std::setw(28) << "Date/Time";
    std::cout << "| " << std::left << std::setw(12) << "UserName";
    std::cout << "| " << std::left << std::setw(10) << "Password";
    std::cout << "| " << std::left << std::setw(5) << "Permission";
    std::cout << "\n_________________________________________________________________";
    std::cout << "_______________________________________________________\n" << std::endl;

    if (vUsers.size() == 0)
        std::cout << "\t\t\t\tNo Clients Available In the System!";
    else
        for (clsUser::stLoginRegisterRecord& User : vUsers)
        {

            _PrintClientRecordLine(User);
            std::cout << "\n";
        }

    std::cout << "\n_________________________________________________________________";
    std::cout << "_______________________________________________________\n" << std::endl;


    std::cout << "\nPress any key to go back to main menu...";
    system("pause>0");

}