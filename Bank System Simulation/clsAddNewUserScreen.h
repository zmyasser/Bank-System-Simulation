#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsUser.h"
#include "clsInputValidate.h"
#include <iomanip>

class clsAddNewUserScreen : protected clsScreen
{
private:

    static void _ReadUserInfo(clsUser& User);
   
    static void _PrintUser(const clsUser& User);
    
    static int _ReadPermissionsToSet();
    

public:

    static void ShowAddNewUserScreen();
   
};

