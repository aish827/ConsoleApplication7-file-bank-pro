#pragma once

#include "filemaneger.h"
#include "adminmanager.h"
#include "clientmanager.h"
using namespace std;


class screen
{

public:
	static void bankname()

	{
		cout << "========================" << endl;
		cout << "[      BANK NAME        ]" << endl;
		cout << "========================" << endl;


	}
	static void welcome()
	{
		cout << "welcome to your bank" << endl;
	}

	static void loginoption()
	{
		cout << "1.login as client" << endl;
		cout << "2.login as employee" << endl;
		cout << "3.login as admin" << endl;

	}
	static int loginas()
	{

		loginoption();
		int c;
		cout << " please enter your option...." << endl;
		cin >> c;
		if (c == 1 || c == 2 || c == 3)
		{
             return c;
		}
		else
		{
			loginas();
		}
		

	}

	static void loginscreen(int c)
	{

			int id;
			string pass;

			cout << "Enter your ID: ";
			cin >> id;

			cout << "Enter your password: ";
			cin >> pass;


		switch (c)
		{
		case 1:
		{
			

			client* currentclient = clientmanager::login(id, pass);



			if (currentclient != nullptr)
			{
				clientmanager::clientoptions(currentclient);
			}
			else
			{
				cout << "invalid..";
				loginscreen(c);
			}
			break;
		}


		case 2:
		{
			
			employee* currentemployee =
				employeemanager::login(id, pass);

			if (currentemployee != nullptr)
			{
				employeemanager::employeeoptions(currentemployee);
			}
			else
			{
				cout << "invalid..";
				loginscreen(c);
			}

			break;
		}
			
		
		case 3:
		{
		
			admin* currentadmin = adminmanager::login(id, pass);

			if (currentadmin != nullptr)
			{
				adminmanager::adminoptions(currentadmin);
				logout();
			}
			else
			{
				cout << "invalid..";
				loginscreen(c);
			}

			break;
		}
           default:
			   invalid(c);
		}
		

	}

	static void invalid(int c)
	{

		cout << "invalid choice,try again" << endl;
		loginscreen(c);
	}
	static void logout()
	{
		cout << "logout succsully";

		loginscreen(loginas());
	}

	static void runapp()
	{
		filemaneger::getalldata();
			bankname();
		welcome();
		
		loginscreen(loginas());

		/*while(true)
		{
			loginoption();
			choice = loginas();

			if (choice < 1 || choice > 3)
			{
				invalid(choice);
				continue;
			}

		}*/

		
	}
	



};

