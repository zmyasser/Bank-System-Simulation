#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsBankClient.h"
#include "clsInputValidate.h"


class clsFindClientScreen : protected clsScreen
{
private:

    static void _PrintClientInfo(const clsBankClient& Client);
   

public:

    static void ShowFindClientScreen();
    
};

