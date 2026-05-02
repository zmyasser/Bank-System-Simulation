#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsCurrency.h"
#include "clsInputValidate.h"

class clsCurrencyCalculatorScreen :protected clsScreen

{
private:

    static float _ReadAmount();
   
    static clsCurrency _GetCurrency(const std::string& Message);
   
    static  void _PrintCurrencyCard(const clsCurrency& Currency, const std::string& Title = "Currency Card:");
    
    static void _PrintCalculationsResults(float Amount, clsCurrency& Currency1, const clsCurrency& Currency2);
       

public:

    static void ShowCurrencyCalculatorScreen();
    
};


