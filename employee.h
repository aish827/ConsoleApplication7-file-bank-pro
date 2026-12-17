#pragma once

#include "client.h"
#include <string>

#include <vector>
class employee :public person

{
protected:
	double salary;



public:
	static vector<employee>allemployees;
	//static vector<client>allclients;

	employee() :person(), salary(0.0)

	{

	}
	employee(string name, string pass, int i, double salary) :person(name, pass, i), salary(salary)

	{
		if (validtion::validsalary(salary))
		{
			this->salary = salary;

		}
		else
		{
			this->salary = -1;
		}

	}
	void setsalary(double salary)
	{
		this->salary = salary;

	}
	double  getsalary() const
	{
		return  salary;
	}

	void displayinfo()
	{
		{
			person::displayinfo();
			cout << "employee salary is: " << salary << endl;
		}
	}

	static vector<employee>&getallemployees()
	{
		return allemployees;
	}

	static vector<client>& getallclient()
	{

		return client::allclients;

		
	}

	void addclient(const client& client)
	{
		client::allclients.push_back(client);
	}

	client* searchclient(int id)
	{
		vector<client>& allclient = client::getallclients();
		for (int i = 0; i < allclient.size(); i++)
		{
			if (allclient[i].getid() == id)
			{
				return &allclient[i];
			}

		}
		return nullptr;

	}

	void listclient()
	{
		vector<client>& allclients = client::getallclients();
		for (int i = 0; i < allclients.size(); i++)
		{
			allclients[i].displayinfo();
		}
	}

	void editclient(int id, string name, string pass, double balance)
	{
		client* client = searchclient(id);
		if (client != nullptr)
		{
			client->setname(name);
			client->setpassword(pass);
			client->setbalance(balance);
		}
		else
		{
			cout << "this client id " << id << "is not found " << endl;
		}

	}


};

//vector<client>employee::allclients;