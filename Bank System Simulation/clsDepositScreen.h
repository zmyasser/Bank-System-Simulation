#pragma once
#include <iostream>
#include "clsInputValidate.h"
#include "clsBankClient.h"
#include "clsScreen.h"


class clsDepositScreen : protected clsScreen
{

private:

    static void _PrintClientInfo(const clsBankClient& Client);
    

public:

    static void ShowDepositScreen();
    
};

