#pragma once
#include <iostream>
#include "validtion.h"
using namespace std;

class person
{
protected:
	string name;
	string password;
	int id;
public:
	person() :name(" "), password(" "),id(0)
	{

	}
	person(string name, string pass, int id) :name(name), password(pass), id(id)
	{
		if (validtion::validnamealpha(name) && validtion::validmamesize(name))
		{
			this->name = name;
		}
		else
		{
			this->name = "invalid";

		}
		
		if (validtion::validpass(pass) )
		{
			this->password = pass;
		}
		else
		{
			this->password = "invalid";

		}
	}
	void setname(string nam)
	{
		name = nam;
	}
	void setpassword(string pass)
	{
		password = pass;
	}
	string  getname ()const
	{
		return name;
	}
	string getpass()const
	{
		return password;
	}
	int getid() const
	{
		return id;
	}

	void virtual displayinfo()
	{
		cout << "name is: " << name << endl;
		cout << "password is: " << password << endl;
		cout << "id is: " << id << endl;
	}
	virtual ~person() = default;
};

