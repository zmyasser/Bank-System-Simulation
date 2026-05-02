#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsBankClient.h"
#include "clsInputValidate.h"
#include "clsUser.h"



class clsFindUserScreen : protected clsScreen
{
private:

    static void _PrintUserInfo(const clsUser& Client);
    
   
public:

    static void ShowFindUserScreen();
    
};
