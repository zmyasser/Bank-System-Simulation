#pragma once
#include <iostream>
#include <iomanip>
#include "clsBankClient.h"
#include "clsUtility.h"
#include "clsScreen.h"


class clsTotalBalances : protected clsScreen
{
private:

    static void _PrintClientRecordLine(const clsBankClient& Client);
    

public:

    static void ShowTotalBalances();
    
};
