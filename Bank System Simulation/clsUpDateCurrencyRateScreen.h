#pragma once
#include <iostream>
#include "iomanip"
#include "clsInputValidate.h"
#include "clsScreen.h"
#include "clsCurrency.h"


class clsUpDateCurrencyRateScreen : protected clsScreen
{
	static void _PrintCurrencyCard(const clsCurrency& Currency);
	
	static bool _isCurrencyExist(const clsCurrency& Currency);
	
	static float _ReadNewRate();
	

public:

	static void ShowUpDateCurrencyRateScreen();

};

