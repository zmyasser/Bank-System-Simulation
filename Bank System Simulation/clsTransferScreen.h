#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsPerson.h"
#include "clsBankClient.h"
#include "clsInputValidate.h"

class clsTransferScreen : protected clsScreen
{

private:

    static void _PrintClient(const clsBankClient& Client);
    static std::string _ReadAccountNumber();
    static double _ReadAmount(const clsBankClient& SourceClient);
    

public:

    static void ShowTransferScreen();
    

};
