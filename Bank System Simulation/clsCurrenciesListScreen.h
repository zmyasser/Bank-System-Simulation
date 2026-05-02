#pragma once
#include <iostream>
#include <iomanip>
#include <vector>
#include "clsScreen.h"
#include "clsCurrency.h"

class clsCurrenciesListScreen : protected clsScreen
{

    static void _PrintCurrencyRecordLine(const clsCurrency& Currencies);
   

public:

    static void ShowCurrencyListScreen();
    
};
