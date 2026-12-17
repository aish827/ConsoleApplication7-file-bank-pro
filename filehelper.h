#pragma once
#include "parser.h"
#include <fstream>
#include "client.h"
#include "admin.h"

class filehelper
{
	static void savelast(string filename, int id)
	{
		ofstream file;
		file.open(filename);
		file << id;
		file.close();
	}

	public:
		static int getlast(const string filename)
		{
			int id;
			ifstream file;
			file.open(filename);
			file >> id;
			file.close();
			return id;
		}
		static void saveclient( client c)
		{
			int id=getlast("clientlastid.txt");
			fstream file;
			file.open("client.txt", ios::app);
			file << id + 1 << '-' << c.getname() << '-' << c.getpass() << '-' << c.getbalance() << endl;;
			file.close();
			savelast("clientlastid.txt", id + 1);


		}

	
		static void saveemployee( string filename,string lastidfile,const employee& e)
		{
			int id = getlast(lastidfile);
			fstream file;
			file.open(filename, ios::app);
			file << id + 1 << '-' << e.getname() << '-' << e.getpass() << '-' << e.getsalary() << endl;;
			file.close();
			savelast(lastidfile, id + 1);


		}
		static void getclient()
		{

			ifstream file;
			string line;
			file.open("client.txt");
			while (getline(file, line))
			{
				client c = parser::parsetoclient(line);
				vector<client>& clients = client::getallclients();
				clients.push_back(c);
				

			}
                file.close();
		}
		static void getemployee( )
		{

			ifstream file;
			string line;
			file.open("employee.txt");
			while (getline(file, line))
			{
				employee e = parser::parsetoemployee(line);
				vector<employee>&employees = employee::getallemployees();
				employees.push_back(e);
				
			}
              file.close();

		}


		static void getadmin()
		{

			ifstream file;
			string line;
			file.open("admin.txt");
			while (getline(file, line))
			{
				admin a = parser::parsetoadmin(line);
				vector<admin>& admins = admin::getalladmins();
				admins.push_back(a);
				

			}
			file.close();

		}
		static void clearfile(string filename,string lastidfile)
		{
			ofstream clearfile, zeroid;
			clearfile.open(filename, ios::trunc);
			clearfile.close();
			zeroid.open(lastidfile, ios::out);

			zeroid << 0;
			zeroid.close();

		}





















			






};

