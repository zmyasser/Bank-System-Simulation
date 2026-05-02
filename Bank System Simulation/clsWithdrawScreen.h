#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsBankClient.h"
#include "clsInputValidate.h"


class clsWithdrawScreen : protected clsScreen
{
private:

    static void _PrintClient(const clsBankClient& Client);
    
    
public:

    static void ShowWithdrawScreen();
    
};

