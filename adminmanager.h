
#pragma once

#include "admin.h"
#include "employeemanager.h"

using namespace std;

class adminmanager
{
public:

    static void printadminmenue()
    {
        cout << "\nAdmin Menu:\n";
        cout << "1. Add Employee\n";
        cout << "2. Search Employee\n";
        cout << "3. Edit Employee\n";
        cout << "4. List Employees\n";
        cout << "5. Logout\n";
    }

   //// static int readInt()
   // {
   //     string input;
   //     cin>>;
   //     return stoi(input);
   // }

    static double readDouble()
    {
        string input;
        getline(cin, input);
        return stod(input);
    }

    static admin* login(int id, string pass)
    {
        vector<admin>& admins = admin::getalladmins();

        for (int i = 0; i < admins.size(); i++)
        {
            if (admins[i].getid() == id &&
                admins[i].getpass() == pass)
            {
                return &admins[i];
            }
        }

        return nullptr;
    }

    static bool adminoptions(admin* currentadmin)
    {
        if (currentadmin == nullptr)
            return false;

        printadminmenue();
         int choice;
         string name, pass;
                int id;
                double salary;


        cout << "Enter your choice: ";
        



        cin >> choice;
        do {
            switch (choice)
            {



            case 1:
            {
                
                cin.ignore();
                cout << "Enter employee name: ";
                getline(cin, name);
               name= enterdata::checkname(name);

                cout << "Enter employee password: ";
                cin >> pass;
                pass = enterdata::checkpass(pass);
                 id = filehelper::getlast("employeelastid.txt") + 1;


                cout << "Enter employee salary: ";
                cin >> salary;
                salary = validtion::validsalary(salary);
                

                employee e(name, pass, id, salary);

                currentadmin->addemployee(e);
                filemaneger::updateemployee();
                cout << "Employee added successfully.\n";

                break;
            }

            case 2:
            {
                cout << "Enter employee ID: ";
                cin>>id;

                employee* emp = currentadmin->searchemployee(id);

                if (emp != nullptr)
                    emp->displayinfo();
                else
                    cout << "Employee not found.\n";

                break;
            }

            case 3:
            {
                string name, pass;
                int id;
                double salary;

                cout << "Enter employee ID: ";
                cin>>id ;

                cout << "Enter new name: ";
                cin.ignore();
                getline(cin, name);

                cout << "Enter new password: ";
                cin>>pass;

                cout << "Enter new salary: ";
                cin>>salary ;

                currentadmin->editemployee(name, pass, id, salary);

                break;
            }

            case 4:
            {
                currentadmin->listemployee();
                break;
            }

            case 5:
            {
                cout << "Logging out...\n";
                return false;
            }

            default:
                cout << "Invalid choice.\n";
            }
        } while (choice !=5);
        return true;
    }
};

