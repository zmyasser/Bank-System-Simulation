#pragma once
#include <iostream>
#include "clsScreen.h"
#include "CurrentUser.h"
#include "clsLoginApproved.h"
#include "clsMainMenuScreen.h"

class clsLoginScreen : protected clsScreen
{
private:

    static void _Login();

public:

    static void ShowUserLoginScreen();

};

