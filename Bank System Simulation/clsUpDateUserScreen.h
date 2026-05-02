#pragma once
#include <iostream>
#include "clsBankClient.h"
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsUser.h"


class clsUpDateUserScreen : protected clsScreen
{

private:

    static void _ReadUserInfo(clsUser& User);
    
    static void _PrintUserInfo(const clsUser& User);
   
    static int _ReadPermissionsToSet();
    
    
public:

    static void ShowUpDateUserScreen();
    
};