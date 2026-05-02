#pragma once
#include <iostream>
#include <string>
#include "clsPerson.h"
#include "clsString.h"
#include <vector>
#include <fstream>
#include "clsDate.h"
#include "clsUtility.h"


class clsUser : public clsPerson
{
private:

    enum enMode { EmptyMode = 0, UpdateMode = 1, AddNewMode = 2 };

    enMode _Mode;
    std::string _UserName;
    std::string _Password;
    int _Permissions;
    bool _MarkedForDelete = false;


    static clsUser _ConvertLineToUserObject(const std::string& Line, const std::string& Separator = "#//#");

    static std::string _ConvertUserObjectToLine(const clsUser& User, const std::string& Separator = "#//#");
    
    std::string _PrepareLogInRecord(const std::string& Separator = "#//#");
    
    struct stLoginRegisterRecord;
    static stLoginRegisterRecord _ConvertLoginRegisterLineToRecord(const std::string& Line, const std::string& Separator = "#//#");
    
    static std::vector <clsUser> _LoadUsersDataFromFile();
    
    static void _SaveUsersDataToFile(const std::vector <clsUser>& vUsers);

    void _Update();
  
    void _AddNew();
    
    void _AddDataLineToFile(const std::string& stDataLine);
    
    static clsUser _GetEmptyUserObject();
    

public:

    enum enPermissions {
        eAll = -1, pListClients = 1, pAddNewClient = 2, pDeleteClient = 4,
        pUpdateClients = 8, pFindClient = 16, pTranactions = 32, pManageUsers = 64, pLoginRegister = 128, pCurrencyExchange = 256
    };

    struct stLoginRegisterRecord
    {
        std::string DateTime;
        std::string UserName;
        std::string Password;
        int Permission;
    };

    clsUser(enMode Mode, const std::string &FirstName, const std::string &LastName,
        const std::string& Email, const std::string &Phone, const std::string& UserName, const std::string& Password,
        int Permissions) :
        clsPerson(FirstName, LastName, Email, Phone)

    {
        _Mode = Mode;
        _UserName = UserName;
        _Password = Password;
        _Permissions = Permissions;
    }

    bool IsEmpty() const;
    
    bool MarkedForDeleted() const;
    
    const std::string& GetUserName() const;
    void SetUserName(const std::string& UserName);
    __declspec(property(get = GetUserName, put = SetUserName)) std::string UserName;

    void SetPassword(const std::string& Password);
    const std::string& GetPassword() const;
    __declspec(property(get = GetPassword, put = SetPassword)) std::string Password;

    void SetPermissions(int Permissions);
    int GetPermissions() const;
    __declspec(property(get = GetPermissions, put = SetPermissions)) int Permissions;

    static clsUser Find(const std::string& UserName);
    static clsUser Find(const std::string& UserName, const std::string& Password);
    
    enum enSaveResults { svFaildEmptyObject = 0, svSucceded = 1, svFaildUserExists = 2 };

    enSaveResults Save();
    
    static bool IsUserExist(const std::string& UserName);
    
    bool Delete();
    
    static clsUser GetAddNewUserObject(const std::string& UserName);
    
    static std::vector <clsUser> GetUsersList();
    
    bool DoesUserHavePermission(clsUser::enPermissions Permission);
  
    static bool LoginApproved();
   
    void RegisterLogin();
   
    static std::vector <stLoginRegisterRecord> GetLoginRegisterList();
   
};



