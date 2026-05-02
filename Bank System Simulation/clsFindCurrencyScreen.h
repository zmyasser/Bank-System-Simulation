#pragma once
#include <iostream>
#include "iomanip"
#include "clsInputValidate.h"
#include "clsScreen.h"
#include "clsCurrency.h"


class clsFindCurrencyScreen : protected clsScreen
{

private:

	static void _PrintCurrencyCard(const clsCurrency& Currency);
	
	static short _ReadUserFindCurrencyChoice();
	
	static void _ShowResults(clsCurrency Currency);
	

public:

	static void ShowFindCurrencyScreen();
	
};

