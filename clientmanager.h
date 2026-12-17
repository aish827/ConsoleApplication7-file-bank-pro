#pragma once

#include "employeemanager.h"

class clientmanager
{




public:

	static void printclientmenue()
	{
		cout << "client menue: " << endl;
		cout << " 1. check balance" << endl;
		cout << " 2. deposit " << endl;
		cout << " 3. withdraw" << endl;
		cout << " 4. transfer" << endl;
		cout << " 5. update password" << endl;
		cout << " 6. logout" << endl;
		cout << "enter your choice :" << endl;
	}

	static void updatepassword(person *person)
	{ 
		string c;
		cout << "enter your password.." << endl;
		cin >> c;
	
			while (person->getpass() != c)
			{
				cout << "invalid password.." << endl;
				cin >> c;

			}
			cout << "enter your new password.." << endl;
			string nc;
			cin >> nc;
			person->setpassword(nc);

			cout << " your new password is updated.." << endl;

	}

	static client* login(int id,string pass)
	{
		
	
		for (int i = 0; i < client::allclients.size(); i++)
		{
			if (client::allclients[i].getid() == id &&
				client::allclients[i].getpass() == pass)
			{
				cout << "login successful" << endl;

				return &client::allclients[i];
			}
		}

		cout << "invalid id or password" << endl;

		return nullptr;
	}


	
	static bool clientoptions(client* c)
	{
		if (c == nullptr)
			return false;

		int choice;

		while (true)
		{
			printclientmenue();
			cin >> choice;

			switch (choice)
			{
			case 1:// Check balance
				cout << " your balance is: " << c->getbalance() << endl;
				
				break;

			case 2:// Deposit
				double amount;
				cout << "enter amount:  ";
					cin >> amount;
					c->deposit(amount);
					filemaneger::updateclients();
					
					cout << "your balance is:  " << c->getbalance();
				break;

			case 3:// Withdraw
			{
				double amount;

				cout << "enter amount to withdraw:  ";
				cin >> amount;
				filemaneger::updateclients(); 
				cout << "your balance is:  " << c->withdraw(amount);
				break;
				break;
			}

			case 4:// Transfer

			{
				int receiverid;
				double amount;

				cout << "enter receiver id: ";
				cin >> receiverid;

				cout << "enter amount: ";
				cin >> amount;

			
				client* receiver = nullptr;

				for (int i = 0; i < client::allclients.size(); i++)
				{
					if (client::allclients[i].getid() == receiverid)
					{
						receiver = &client::allclients[i];
						break;
					}
				}

				if (receiver != nullptr)
				{
					if (c->transfer(*receiver, amount))
					{
						cout << "your new balance is: "
							<< c->getbalance() << endl;
					}
				}
				else
				{
					cout << "receiver not found" << endl;
				}

				break;
			}

			case 5:
				updatepassword(c);
				filemaneger::updateclients(); 
				break;

			case 6:
				cout << "logout successful" << endl;
				filemaneger::updateclients(); 
				return true;

			default:
				cout << "invalid choice" << endl;
			}
		}
	}

};

