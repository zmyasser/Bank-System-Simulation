#pragma once
#include <iostream>
#include <iomanip>
#include "clsBankClient.h"
#include "clsScreen.h"

class clsClientListScreen : protected clsScreen
{

private:

    static void _PrintClientRecordLine(const clsBankClient& Client);
    

public:

    static void ShowClientListScreeen();
    
};

