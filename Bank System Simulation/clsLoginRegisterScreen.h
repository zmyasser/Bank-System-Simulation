#pragma once
#include <iostream>
#include "clsScreen.h"
#include <iomanip>
#include "clsUser.h"


class clsLoginRegisterScreen : protected clsScreen
{

private:

    static void _PrintClientRecordLine(const clsUser::stLoginRegisterRecord& User);
    

public:

    static void ShowUserLoginRegisterScreen();
    
};

