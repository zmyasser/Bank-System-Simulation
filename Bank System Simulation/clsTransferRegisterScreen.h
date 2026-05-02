#pragma once
#include <iostream>
#include "clsScreen.h"
#include <iomanip>
#include "clsBankClient.h"


class clsTransferRegisterScreen : protected clsScreen
{

private:

    static void _PrintTransferRecordLine(const clsBankClient::stTransferRegisterRecord& TransferInfoLine);
    static void _PrintTableTitles();
    

public:
    
    static void ShowTransferRegisterScreen();
   
};
