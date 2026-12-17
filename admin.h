#pragma once
#include "employee.h"
#include <vector>
class admin :public employee
{
	//static vector<employee>allemployee;
	static vector<admin>alladmins;
public:
	admin() :employee()
	{}
	admin(string name, string pass, int i, double salary) :employee(name, pass, i, salary)
	{

	}

	static vector<admin>& getalladmins()
	{
		return alladmins;
	}
	void addemployee(employee& employee)
	{
		employee::getallemployees().push_back(employee);

	}

	employee* searchemployee(int id)
	{
		vector<employee>employee=employee::getallemployees();
		for (int i = 0; i < employee.size(); i++)
		{
			if (employee[i].getid() == id)
			{
				return &employee[i];
			}
			
		}
		return nullptr;
	}

	void editemployee(string name, string pass, int id, double salary)
	{
		employee* emp = searchemployee(id);
		if (emp!= nullptr)
		{
			emp->setname(name);
			emp->setpassword(pass);
			emp->setsalary(salary);
		}
	}

	void listemployee()
	{
		vector<employee>allemp= employee::getallemployees();
		for (int i = 0; i < allemp.size(); i++)
		{
			employee::displayinfo();
		}
	}












};

