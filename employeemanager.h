#pragma once


#include "employee.h"
#include "enterdata.h"
#include "filemaneger.h"

using namespace std;

class employeemanager
{
public:

    static void printemployeemenue()
    {
        cout << "employee menue: " << endl;
        cout << "1. add new client" << endl;
        cout << "2. list all client" << endl;
        cout << "3. search for client" << endl;
        cout << "4. edit client" << endl;
        cout << "5. update password" << endl;
        cout << "6. logout" << endl;
    }

    static void newclient(employee* employee)
    {
        string name, pass, balanceinput;

        cout << "Enter client name: ";
        getline(cin, name);
        name = enterdata::checkname(name);

        cout << "Enter client password: ";
        getline(cin, pass);


        enterdata::checkpass(pass);

        cout << "Enter client balance: ";
        getline(cin, balanceinput);

        double balance = stod(balanceinput);

        int id = filehelper::getlast("clientlastid.txt") + 1;
       

        client c(name, pass, id, balance, true);

        employee->addclient(c);
        filemaneger::getallclients();
    }

    static void listallclient(employee* employee)
    {
        employee->listclient();
    }

    static void searchforclient(employee* employee)
    {
        string idinput;

        cout << "Enter client ID: ";
        getline(cin, idinput);

        int id = stoi(idinput);

        client* c = employee->searchclient(id);

        if (c != nullptr)
            c->displayinfo();
        else
            cout << "Client not found." << endl;
    }

    static void editclient(employee* employee)
    {
        string idinput, name, pass, balanceinput;

        cout << "Enter client ID: ";
        getline(cin, idinput);

        int id = stoi(idinput);

        client* c = employee->searchclient(id);

        if (c == nullptr)
        {
            cout << "Client not found." << endl;
            return;
        }

        cout << "Enter new name: ";
        getline(cin, name);

        cout << "Enter new password: ";
        getline(cin, pass);

        cout << "Enter new balance: ";
        getline(cin, balanceinput);

        double balance = stod(balanceinput);

        employee->editclient(id, name, pass, balance);
        filemaneger::updateclients;

        cout << "Client updated successfully." << endl;
    }

    static employee* login(int id, string pass)
    {
        vector<employee>& employees = employee::allemployees;

        for (int i = 0; i < employees.size(); i++)
        {
            if (employees[i].getid() == id &&
                employees[i].getpass() == pass)
            {
                return &employees[i];
            }
        }

        return nullptr;
    }

    static bool employeeoptions(employee* employee)
    {
        string choiceinput;

        printemployeemenue();

        cout << "Enter your choice: ";
        getline(cin, choiceinput);

        int choice = stoi(choiceinput);

        switch (choice)
        {
        case 1:
            newclient(employee);
            
            break;

        case 2:
            listallclient(employee);
            break;

        case 3:
            searchforclient(employee);
            break;

        case 4:
            editclient(employee);
            break;

        case 5:
        {
            string pass;

            cout << "Enter new password: ";
            getline(cin, pass);

            pass = enterdata::checkpass(pass);
            {
                employee->setpassword(pass);
                cout << "Password updated successfully." << endl;
            }
            break;
        }

        case 6:
            cout << "Logging out..." << endl;
            return false;

        default:
            cout << "Invalid choice." << endl;
        }

        return true;
    }
};



































//#pragma once
//
//#include <iostream>;
//#include <string>;
//#include "validtion.h";
//#include "employee.h";
//#include "enterdata.h";
//
//class employeemanager
//{
//public:
//
//	static void printemployeemenue()
//	{
//		cout << "employee menue: " << endl;
//		cout << " 1. add new client" << endl;
//		cout << " 2. list all client " << endl;
//		cout << " 3. search for client" << endl;
//		cout << " 4. edite client" << endl;
//		cout << " 5. update password" << endl;
//		cout << " 6. logout" << endl;
//	}
//
//	static void newclient(employee* employee)
//	{
//	}
//
//	static void listallclient(employee* employee)
//	{
//	}
//
//	static void searchforclient(employee* employee)
//	{
//	}
//
//	static void editclient(employee* employee)
//	{
//	}
//
//
//
//
//
//
//
//
//
//	static employee* login(int id, string pass)
//	{
//		cout << "enter your id..." << endl;
//		cin >> id;
//		
//		cout << "enter your password.." << endl;
//		cin >> pass;
//		enterdata::checkpass(pass);
//       for (int i = 0; i < employee::allemployees.size(); i++)
//		{
//			if (employee::allemployees[i].getid() == id && employee::allemployees[i].getpass() == pass)
//			{
//				return &employee::allemployees[i];
//			}
//		
//		}
//	}
//	static bool employeeoptions(employee* employee)
//	{
//
//	}
//
//
//
//};

