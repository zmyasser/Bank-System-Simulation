#pragma once
#include <iostream>
#include "clsUser.h"
#include "CurrentUser.h"

class clsScreen
{

protected:

    static void _DrawScreenHeader(const std::string& Title, const std::string& SubTitle = "");
    
    static bool CheckAccessRights(clsUser::enPermissions Permission);
   
};