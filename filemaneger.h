#pragma once
#include "datasourceinterface.h"
#include "filehelper.h"
class filemaneger :public datasourceinterface
{

public:
	void static addclient(client& client)
	{
		filehelper::saveclient(client);

	}

	void static addemployee(const employee &employee)
	{
		filehelper::saveemployee("employees.txt", "employeelastid.txt",employee);

	}
	void static addadmin(const admin &admin)
	{
		filehelper::saveemployee("admin.txt", "adminlastid.txt",admin);

	}


	void static getallclients()
	{
		filehelper::getclient();
	}


	void static getallemployees()
	{
		filehelper::getemployee();
	}

	void static getalladmins()
	{
		filehelper::getadmin();
	}


	void static removeallclients()
	{
		filehelper::clearfile("client.txt", "clientlastid.txt");

	}
	void static removeallemployees()
	{
		filehelper::clearfile("employee.txt", "employeelastid.txt");

	}
	void static removealladmins()
	{
		filehelper::clearfile("admin.txt", "adminlastid.txt");

	}
	void static getalldata()
	{
		getallclients();
		getallemployees();
		getalladmins();
	}


	void static updateclients()
	{
		removeallclients();

		vector<client>& client = client::getallclients();
		for (auto it = client.begin(); it != client.end(); it++)
		{
			addclient(*it);
		}
	}


	void static updateemployee()
	{
		removeallemployees();

		vector<employee>& employees = employee::getallemployees();
		for (auto it = employees.begin(); it !=employees. end(); it++)
		{
			addemployee(*it);
		}
	}
	void static updateadmin()
	{
		removealladmins();

		vector<admin>& admin = admin::getalladmins();
		for (auto it = admin.begin(); it !=admin. end(); it++)
		{
			addadmin(*it);
		}
	}




};

