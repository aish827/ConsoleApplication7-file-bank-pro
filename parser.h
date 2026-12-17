#pragma once
#include <string>
#include <vector>
#include <sstream>
#include "client.h"
#include "employee.h"
#include "admin.h"
using namespace std;

class parser
{
private:
	static vector<string>split(string& line)
	{
		stringstream convert (line);
		vector<string>data;
		string token;
		while (getline(convert, token, '-'))
		{
			data.push_back(token);
		}
		return data;
	}

public:

	static client parsetoclient(string &line)
	{
		vector <string>data = split(line);
		bool firstadd = false;
		client client(data[1], data[2], stoi(data[0]), stod(data[3]),firstadd);
		return client;

	}

	static employee parsetoemployee(string& line)
	{
		vector<string>data = split(line);
		bool firstadd=false;
		employee employee(data[1], data[2], stoi(data[0]), stod(data[3]));
			return employee;
	}

	static admin parsetoadmin(string& line)
	{
		vector<string>data = split(line);
		bool firstadd = false;
		admin admin(data[1], data[2], stoi(data[0]), stod(data[3]));
		return admin;
	}
};

