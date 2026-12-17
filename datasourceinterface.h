#pragma once
#include "client.h"
#include "employee.h"
#include "admin.h"
class datasourceinterface
{
public:
	virtual void addclient(const client& client) = 0;
	virtual void addemployee(const employee&employee) = 0;
	virtual void addadmin(const admin &admin) = 0;


	virtual void getallclients() = 0;
	virtual void getallemployees() = 0;
	virtual void getalladmins() = 0;


	virtual void removeallclients() = 0;
	virtual void removeallemployees() = 0;
	virtual void removealladmins() = 0;


};

