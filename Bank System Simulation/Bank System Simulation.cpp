
#include <iostream>
#include "clsLoginApproved.h"
#include "clsLoginScreen.h"

int main()
{
    
    while (LoginApproved)
    {
        clsLoginScreen::ShowUserLoginScreen();
    }

    return 0;
}
