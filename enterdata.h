#pragma once

#include "validtion.h"

using namespace std;

class enterdata
{
private:

    string name;
    string pass;

public:

    // Static validation methods

    static string checkname(string name)
    {

        cout << "enter your name" << endl;
            getline(cin, name);
        while (!validtion::validnamealpha(name) || validtion::validmamesize(name))
        {
            cout << " your name isn't valid it must be letter only, no special char" << endl;

           getline(cin, name);
        }
            return name;
    }


    static string checkpass(string pass)
    {
        //cout << "Enter password again: ";
       // getline(cin, pass);

        while (!validtion::validpass(pass))
        {

            cout << "Your password must be between 8 and 20 characters." << endl;
            cout << "Enter password again: ";
            cin>> pass;
        }

        return pass;
    }








 /*   static string checkpass(string pass)
    {
        while (!validtion::validpass(pass))
        {
            cout << " your password must be bet 8 and 20 char" << endl;
        }

            return pass;
    }*/


   
       

    // Getters

    string getname()
    {
        return name;
    }

    string getpass()
    {
        return pass;
    }
};

