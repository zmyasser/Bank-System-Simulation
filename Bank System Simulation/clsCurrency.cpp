#include <iostream>
#include "clsCurrency.h"


clsCurrency clsCurrency::_ConvertLinetoCurrencyObject(const std::string& Line, const std::string& Seperator)
{
    std::vector<std::string> vCurrencyData;
    vCurrencyData = clsString::Split(Line, Seperator);

    return clsCurrency(enMode::UpdateMode, vCurrencyData[0], vCurrencyData[1], vCurrencyData[2], stod(vCurrencyData[3]));
}

std::string clsCurrency::_ConvertCurrencyObjectToLine(const clsCurrency& Currency, const std::string& Seperator)
{

    std::string stCurrencyRecord = "";

    stCurrencyRecord += Currency.Country() + Seperator;
    stCurrencyRecord += Currency.CurrencyCode() + Seperator;
    stCurrencyRecord += Currency.CurrencyName() + Seperator;
    stCurrencyRecord += std::to_string(Currency.Rate());

    return stCurrencyRecord;

}

std::vector <clsCurrency> clsCurrency::_LoadCurrencysDataFromFile()
{

    std::vector <clsCurrency> vCurrencies;

    std::fstream MyFile;
    MyFile.open("Currencies.txt", std::ios::in);

    if (MyFile.is_open())
    {
        std::string Line;

        while (getline(MyFile, Line))
        {
            clsCurrency Currency = _ConvertLinetoCurrencyObject(Line);
            vCurrencies.push_back(Currency);
        }

        MyFile.close();
    }

    return vCurrencies;
}

void clsCurrency::_SaveCurrencyDataToFile(const std::vector <clsCurrency> vCurrencys)
{
    std::vector <clsCurrency> vtemp = vCurrencys;

    std::fstream MyFile;
    MyFile.open("Currencies.txt", std::ios::out);

    std::string DataLine;

    if (MyFile.is_open())
    {

        for (clsCurrency& C : vtemp)
        {
            DataLine = _ConvertCurrencyObjectToLine(C);
            MyFile << DataLine << std::endl;
        }

        MyFile.close();
    }
}


void clsCurrency::_UpDate()
{

    std::vector <clsCurrency> vCurrency = _LoadCurrencysDataFromFile();

    for (clsCurrency& Currency : vCurrency)
    {
        if (Currency.CurrencyCode() == CurrencyCode())
        {
            Currency = *this;
            break;
        }
    }

    _SaveCurrencyDataToFile(vCurrency);
}


clsCurrency clsCurrency::_GetEmptyCurrencyObject()
{
    return clsCurrency(enMode::EmptyMode, "", "", "", 0);
}


std::vector <clsCurrency> clsCurrency::GetAllUSDRates()
{
    return _LoadCurrencysDataFromFile();
}

bool clsCurrency::IsEmpty() const
{
    return (_Mode == enMode::EmptyMode);
}

const std::string& clsCurrency::Country() const
{
    return _Country;
}

const std::string& clsCurrency::CurrencyCode() const
{
    return _CurrencyCode;
}

const std::string& clsCurrency::CurrencyName() const
{
    return _CurrencyName;
}

void clsCurrency::UpDateRate(float NewRate)
{
    _Rate = NewRate;
    _UpDate();
}

float clsCurrency::Rate() const
{
    return _Rate;
}

clsCurrency clsCurrency::FindByCode(std::string& CurrencyCode)
{

    CurrencyCode = clsString::UpperAllString(CurrencyCode);

    std::fstream MyFile;
    MyFile.open("Currencies.txt", std::ios::in);

    if (MyFile.is_open())
    {
        std::string Line;

        while (getline(MyFile, Line))
        {
            clsCurrency Currency = _ConvertLinetoCurrencyObject(Line);
            if (Currency.CurrencyCode() == CurrencyCode)
            {
                MyFile.close();
                return Currency;
            }
        }

        MyFile.close();
    }

    return _GetEmptyCurrencyObject();
}


clsCurrency clsCurrency::FindByCountry(std::string& Country)
{

    Country = clsString::UpperAllString(Country);

    std::fstream MyFile;
    MyFile.open("Currencies.txt", std::ios::in);

    if (MyFile.is_open())
    {
        std::string Line;

        while (getline(MyFile, Line))
        {
            clsCurrency Currency = _ConvertLinetoCurrencyObject(Line);
            if (clsString::UpperAllString(Currency.Country()) == Country)
            {
                MyFile.close();
                return Currency;
            }
        }

        MyFile.close();
    }

    return _GetEmptyCurrencyObject();
}

bool clsCurrency::isCurrencyExist(std::string& CurrencyCode)
{
    clsCurrency Currency = FindByCode(CurrencyCode);
    return (!Currency.IsEmpty());
}

std::vector <clsCurrency> clsCurrency::GetCurrenciesList()
{
    return _LoadCurrencysDataFromFile();
}

float clsCurrency::ConvertToUSD(float Amount)
{
    return (float)(Amount / Rate());
}

float clsCurrency::ConvertToOtherCurrency(float Amount, const clsCurrency& Currency2)
{
    clsCurrency temp = Currency2;

    float AmountInUSD = ConvertToUSD(Amount);

    if (temp.CurrencyCode() == "USD")
    {
        return AmountInUSD;
    }

    return (float)(AmountInUSD * temp.Rate());

}