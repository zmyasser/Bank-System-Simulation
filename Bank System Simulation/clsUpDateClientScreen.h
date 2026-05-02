#pragma once
#include <iostream>
#include "clsBankClient.h"
#include "clsScreen.h"
#include "clsInputValidate.h"


class clsUpDateClientScreen : protected clsScreen
{

private:

    static void _ReadClientInfo(clsBankClient& Client);
    
    static void _PrintClientInfo(const clsBankClient& Client);
    

public:

    static void ShowUpDateClientScreen();
  
};

