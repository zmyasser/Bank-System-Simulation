#pragma once
#include <iostream>
#include "clsInputValidate.h"
#include "clsScreen.h"
#include "clsBankClient.h"


class clsAddNewClientScreen : protected clsScreen
{

private:

    static void _ReadClientInfo(clsBankClient& Client);

    static void _PrintClientInfo(const clsBankClient& Client);
    

public:

    static void ShowAddNewClientScreen();
    
};

