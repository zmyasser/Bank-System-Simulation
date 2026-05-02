#pragma once
#include "iostream";
#include <string>
#include <vector>
#include <fstream>
#include "clsString.h"

class clsCurrency
{

private:

    enum enMode { EmptyMode = 0, UpdateMode = 1 };

    enMode _Mode;
    std::string _Country;
    std::string _CurrencyCode;
    std::string _CurrencyName;
    float _Rate;


    static clsCurrency _ConvertLinetoCurrencyObject(const std::string& Line, const std::string& Seperator = "#//#");
    
    static std::string _ConvertCurrencyObjectToLine(const clsCurrency& Currency, const std::string& Seperator = "#//#");
    
    static std::vector <clsCurrency> _LoadCurrencysDataFromFile();
    
    static void _SaveCurrencyDataToFile(const std::vector <clsCurrency> vCurrencys);
    
    void _UpDate();
 
    static clsCurrency _GetEmptyCurrencyObject();
   

public:

    clsCurrency(enMode Mode, const std::string& Country, const std::string& CurrencyCode, const std::string& CurrencyName, float Rate)
    {
        _Mode = Mode;
        _Country = Country;
        _CurrencyCode = CurrencyCode;
        _CurrencyName = CurrencyName;
        _Rate = Rate;
    }

    static std::vector <clsCurrency> GetAllUSDRates();
    
    bool IsEmpty() const;
   
    const std::string& Country() const;
    
    const std::string& CurrencyCode() const;
    
    const std::string& CurrencyName() const;
    
    void UpDateRate(float NewRate);
    
    float Rate() const;
   
    static clsCurrency FindByCode(std::string& CurrencyCode);
    
    static clsCurrency FindByCountry(std::string& Country);
        
    static bool isCurrencyExist(std::string& CurrencyCode);
    
    static std::vector <clsCurrency> GetCurrenciesList();
    
    float ConvertToUSD(float Amount);
    
    float ConvertToOtherCurrency(float Amount, const clsCurrency& Currency2);
   
};

