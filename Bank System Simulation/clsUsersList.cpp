#include <iostream>
#include "clsUsersList.h"

void clsUsersList::_PrintUserRecordLine(const clsUser& User)
{

    std::cout << "| " << std::setw(17) << std::left << User.GetUserName();
    std::cout << "| " << std::setw(27) << std::left << User.getFullName();
    std::cout << "| " << std::setw(14) << std::left << User.getPhone();
    std::cout << "| " << std::setw(27) << std::left << User.getEmail();
    std::cout << "| " << std::setw(12) << std::left << User.GetPassword();
    std::cout << "| " << std::setw(5) << std::left << User.GetPermissions();

}

void clsUsersList::ShowUsersListScreen()
{
    std::vector <clsUser> vUser = clsUser::GetUsersList();
    std::string Title = "\t  Users List Screen";
    std::string SubTitle = "\t    (" + std::to_string(vUser.size()) + ") User(s).";

    _DrawScreenHeader(Title, SubTitle);

    std::cout << "\n_________________________________________________________________";
    std::cout << "_______________________________________________________\n" << std::endl;

    std::cout << "| " << std::left << std::setw(17) << "User Name";
    std::cout << "| " << std::left << std::setw(27) << "Full Name";
    std::cout << "| " << std::left << std::setw(14) << "Phone";
    std::cout << "| " << std::left << std::setw(27) << "Email";
    std::cout << "| " << std::left << std::setw(12) << "Password";
    std::cout << "| " << std::left << std::setw(5) << "Permission";
    std::cout << "\n_________________________________________________________________";
    std::cout << "_______________________________________________________\n" << std::endl;

    if (vUser.size() == 0)
        std::cout << "\t\t\t\tNo Users Available In the System!";
    else
        for (clsUser& User : vUser)
        {
            _PrintUserRecordLine(User);
            std::cout << "\n";
        }

    std::cout << "\n_________________________________________________________________";
    std::cout << "_______________________________________________________\n" << std::endl;


    std::cout << "\nPress any key to go back to manage users main menu...";
    system("pause>0");
}
