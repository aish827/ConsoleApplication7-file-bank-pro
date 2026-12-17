//#pragma once
//#include "person.h"
//#include <vector>
//class client :public person
//{
//	double balance;
//	bool firstadd;
//	//static  vector<client>&allclients;
//public:
//	client() :person(), balance(0), firstadd(true)
//	{
//
//	}
//	client(string name, string pass, int i, double balance, bool fa) :person(name, pass, i), balance(balance), firstadd(fa)
//	{
//		if (validtion::validbalance(balance))
//		{
//			this->balance = balance;
//		}
//		else
//		{
//			this->balance = -1;
//		}
//
//
//	}
//
//	int getid()
//	{
//		return id;
//	}
//	string getpassword()
//	{
//		return password;
//	}
//	void setbalance(double balance)
//	{
//		this->balance = balance;
//	}
//
//	double getbalance()
//	{
//		return balance;
//	}
//
//	double deposit(double amount)
//	{
//		if (validtion::validamount)
//		{
//			balance += amount;
//			return balance;
//		}
//		return balance;
//
//	}
//
//	void displayinfo()
//	{
//		person::displayinfo();
//		cout << "client balance is: " << balance << endl;
//	}
//
//	static vector<client>&getallclients()
//	{
//		return allclients;
//	}
//
//};

#pragma once
#include "person.h"
#include <vector>
class client :public person
{
	double balance;
	bool firstadd;
	
public:
	static  vector<client> allclients;
	client() :person(), balance(0), firstadd(true)
	{

	}
	client(string name, string pass, int i, double balance, bool fa) :person(name, pass, i), balance(balance), firstadd(fa)
	{
		if (validtion::validbalance(balance))
		{
			this->balance = balance;
		}
		else
		{
			this->balance = -1;
		}


	}

	int getid()
	{
		return id;
	}
	string getpassword()
	{
		return password;
	}
	void setbalance(double balance)
	{
		this->balance = balance;
	}

	double getbalance() const
	{
		return balance;
	}

	double deposit(double amount)
	{
		if (validtion::validamount(amount))
		{
			balance += amount;
			return balance;
		}
		return balance;

	}
	double withdraw(double amount)
	{
		if (!validtion::validamount(amount))
		{
			cout << "invalid amount" << endl;
		}
		else if (amount > balance)
		{
			cout << "insufficient balance" << endl;
		}
		else
		{
			balance -= amount;
			cout << "withdraw successful" << endl;
		}

		return balance;
	}

	bool transfer(client& other, double amount)
	{
		if (!validtion::validamount(amount))
		{
			cout << "invalid amount" << endl;
			return false;
		}

		if (amount > balance)
		{
			cout << "insufficient balance" << endl;
			return false;
		}

		balance -= amount;
		other.balance += amount;

		cout << "transfer successful" << endl;

		return true;
	}

	void displayinfo()
	{
		person::displayinfo();
		cout << "client balance is: " << balance << endl;
	}

	static vector<client>& getallclients()
	{
		return allclients;
	}

};

//vector<client>client::& allclients;

 
