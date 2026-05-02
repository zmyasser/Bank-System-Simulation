#pragma once
#include <iostream>
#include <iomanip>
#include "clsInputValidate.h"
#include "clsUser.h"
#include "clsScreen.h"


class clsUsersList : protected clsScreen
{

private:

    static void _PrintUserRecordLine(const clsUser& User);
    
public:

    static void ShowUsersListScreen();
    
};
