#pragma once
#include "iostream"
#include "clsBankClient.h"
#include "clsScreen.h"
#include "clsInputValidate.h"


class clsDeleteClientScreen : protected clsScreen
{

private:

    static void _PrintClientInfo(const clsBankClient& Client);
   

public:

    static void ShowDeleteClientScreen();
    

};
