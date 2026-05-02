#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsPerson.h"
#include "clsUser.h"
#include "clsInputValidate.h"

class clsDeleteUserScreen : protected clsScreen
{

private:

    static void _PrintUser(const clsUser& User);
    
public:

    static void ShowDeleteUserScreen();
    
};

