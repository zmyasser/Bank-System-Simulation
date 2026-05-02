#include "clsUser.h"
#include <iostream>

clsUser clsUser::_ConvertLineToUserObject(const std::string& Line, const std::string& Separator)
{
    std::vector<std::string> vUserData;
    vUserData = clsString::Split(Line, Separator);

    return clsUser(enMode::UpdateMode, vUserData[0], vUserData[1], vUserData[2],
        vUserData[3], vUserData[4], clsUtility::DecryptText(vUserData[5]), std::stoi(vUserData[6]));

}

std::string clsUser::_ConvertUserObjectToLine(const clsUser& User, const std::string& Separator)
{

    std::string UserRecord = "";

    UserRecord += User.FirstName + Separator;
    UserRecord += User.LastName + Separator;
    UserRecord += User.Email + Separator;
    UserRecord += User.Phone + Separator;
    UserRecord += User.UserName + Separator;
    UserRecord += clsUtility::EncryptText(User.Password) + Separator;
    UserRecord += std::to_string(User.Permissions);

    return UserRecord;

}

std::string clsUser::_PrepareLogInRecord(const std::string& Separator)
{

    std::string LoginRecord = "";

    LoginRecord += clsDate::GetSystemDateTimeString() + Separator;
    LoginRecord += UserName + Separator;
    LoginRecord += clsUtility::EncryptText(Password) + Separator;
    LoginRecord += std::to_string(Permissions);

    return LoginRecord;
}


struct stLoginRegisterRecord;
clsUser::stLoginRegisterRecord clsUser::_ConvertLoginRegisterLineToRecord(const std::string& Line, const std::string& Separator)
{
    stLoginRegisterRecord LoginRegisterRecord;
    std::vector <std::string> vLoginRegisterDataLine = clsString::Split(Line, Separator);

    LoginRegisterRecord.DateTime = vLoginRegisterDataLine[0];
    LoginRegisterRecord.UserName = vLoginRegisterDataLine[1];
    LoginRegisterRecord.Password = clsUtility::DecryptText(vLoginRegisterDataLine[2]);
    LoginRegisterRecord.Permission = stoi(vLoginRegisterDataLine[3]);

    return LoginRegisterRecord;
}

std::vector <clsUser> clsUser::_LoadUsersDataFromFile()
{

    std::vector <clsUser> vUsers;

    std::fstream MyFile;
    MyFile.open("Users.txt", std::ios::in);

    if (MyFile.is_open())
    {

        std::string Line;

        while (getline(MyFile, Line))
        {
            clsUser User = _ConvertLineToUserObject(Line);
            vUsers.push_back(User);
        }

        MyFile.close();
    }

    return vUsers;
}

void clsUser::_SaveUsersDataToFile(const std::vector <clsUser>& vUsers)
{

    std::fstream MyFile;
    MyFile.open("Users.txt", std::ios::out);

    std::string DataLine;

    if (MyFile.is_open())
    {

        for (const clsUser& User : vUsers)
        {
            if (User.MarkedForDeleted() == false)
            {
                //we only write records that are not marked for delete.
                DataLine = _ConvertUserObjectToLine(User);
                MyFile << DataLine << std::endl;
            }

        }

        MyFile.close();

    }

}

void clsUser::_Update()
{
    std::vector <clsUser> _vUsers;
    _vUsers = _LoadUsersDataFromFile();

    for (clsUser& User : _vUsers)
    {
        if (User.UserName == UserName)
        {
            User = *this;
            break;
        }

    }

    _SaveUsersDataToFile(_vUsers);

}

void clsUser::_AddNew()
{
    _AddDataLineToFile(_ConvertUserObjectToLine(*this));
}

void clsUser::_AddDataLineToFile(const std::string& stDataLine)
{
    std::fstream MyFile;
    MyFile.open("Users.txt", std::ios::out | std::ios::app);

    if (MyFile.is_open())
    {
        MyFile << stDataLine << std::endl;

        MyFile.close();
    }

}

clsUser clsUser::_GetEmptyUserObject()
{
    return clsUser(enMode::EmptyMode, "", "", "", "", "", "", 0);
}

bool clsUser::IsEmpty() const
{
    return (_Mode == enMode::EmptyMode);
}

bool clsUser::MarkedForDeleted() const
{
    return _MarkedForDelete;
}

const std::string& clsUser::GetUserName() const
{
    return _UserName;
}

void clsUser::SetUserName(const std::string& UserName)
{
    _UserName = UserName;
}


void clsUser::SetPassword(const std::string& Password)
{
    _Password = Password;
}

const std::string& clsUser::GetPassword() const
{
    return _Password;
}

void clsUser::SetPermissions(int Permissions)
{
    _Permissions = Permissions;
}

int clsUser::GetPermissions() const
{
    return _Permissions;
}

clsUser clsUser::Find(const std::string& UserName)
{
    std::fstream MyFile;
    MyFile.open("Users.txt", std::ios::in);

    if (MyFile.is_open())
    {
        std::string Line;
        while (getline(MyFile, Line))
        {
            clsUser User = _ConvertLineToUserObject(Line);
            if (User.UserName == UserName)
            {
                MyFile.close();
                return User;
            }
        }

        MyFile.close();

    }

    return _GetEmptyUserObject();
}

clsUser clsUser::Find(const std::string& UserName, const std::string& Password)
{

    std::fstream MyFile;
    MyFile.open("Users.txt", std::ios::in);

    if (MyFile.is_open())
    {
        std::string Line;
        while (getline(MyFile, Line))
        {
            clsUser User = _ConvertLineToUserObject(Line);
            if (User.UserName == UserName && User.Password == Password)
            {
                MyFile.close();
                return User;
            }
        }

        MyFile.close();

    }
    return _GetEmptyUserObject();
}


clsUser::enSaveResults clsUser::Save()
{

    switch (_Mode)
    {
    case enMode::EmptyMode:
    {
        if (IsEmpty())
        {
            return enSaveResults::svFaildEmptyObject;
        }
    }

    case enMode::UpdateMode:
    {

        _Update();
        return enSaveResults::svSucceded;
        break;
    }

    case enMode::AddNewMode:
    {
        //This will add new record to file or database
        if (clsUser::IsUserExist(_UserName))
        {
            return enSaveResults::svFaildUserExists;
        }
        else
        {
            _AddNew();
            //We need to set the mode to update after add new
            _Mode = enMode::UpdateMode;
            return enSaveResults::svSucceded;
        }

        break;
    }
    }

}

bool clsUser::IsUserExist(const std::string& UserName)
{
    clsUser User = clsUser::Find(UserName);
    return (!User.IsEmpty());
}

bool clsUser::Delete()
{
    std::vector <clsUser> _vUsers;
    _vUsers = _LoadUsersDataFromFile();

    for (clsUser& User : _vUsers)
    {
        if (User.UserName == _UserName)
        {
            User._MarkedForDelete = true;
            break;
        }

    }

    _SaveUsersDataToFile(_vUsers);

    *this = _GetEmptyUserObject();

    return true;

}

clsUser clsUser::GetAddNewUserObject(const std::string& UserName)
{
    return clsUser(enMode::AddNewMode, "", "", "", "", UserName, "", 0);
}

std::vector <clsUser> clsUser::GetUsersList()
{
    return _LoadUsersDataFromFile();
}

bool clsUser::DoesUserHavePermission(clsUser::enPermissions Permission)
{
    return (this->Permissions == clsUser::enPermissions::eAll) || (this->Permissions & Permission);
}

bool clsUser::LoginApproved()
{
    return true;
}

void clsUser::RegisterLogin()
{

    std::string stDataLine = _PrepareLogInRecord();

    std::fstream MyFile;
    MyFile.open("LoginRegister.txt", std::ios::app);

    if (MyFile.is_open())
    {
        MyFile << stDataLine << std::endl;
        MyFile.close();
    }

}


std::vector <clsUser::stLoginRegisterRecord> clsUser::GetLoginRegisterList()
{
    std::vector <stLoginRegisterRecord> vLoginRegisterRecord;

    std::fstream MyFile;
    MyFile.open("LoginRegister.txt", std::ios::in);

    if (MyFile.is_open())
    {

        std::string Line;
        stLoginRegisterRecord LoginRegisterRecord;

        while (getline(MyFile, Line))
        {
            LoginRegisterRecord = _ConvertLoginRegisterLineToRecord(Line);
            vLoginRegisterRecord.push_back(LoginRegisterRecord);
        }

        MyFile.close();
    }

    return vLoginRegisterRecord;
}






