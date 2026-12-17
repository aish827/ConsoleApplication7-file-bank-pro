#pragma once
#include <iostream>;
#include <string>;
using namespace std;


class validtion
{
public:
	 static bool validnamealpha(string name )
	{  bool flag = true;
		for (int i = 0; i < name.size(); i++)
		{
			
			if (!(isalpha(name[i]) || name[i] == ' ' && i + 1 < name.size() && isalpha(name[i + 1])))
				flag = false;
			break;
		}

		return flag;
	}


        static bool validmamesize(string name)
	    {
			if (name.size() > 3 && name.size() < 40)
			{
				return true;
			}
			else
				return false;

	    }


	 static bool validnameset(pair<bool,string>p)
	 {
		 
		 if (p.first)
		 {
			 cout << "successful operation" << endl;
		 }
		 else
		 {
			 cout << "the name must be alphabet with size less than 40 and more than 3 " << endl;
		 }
	 }


	 
	 static bool validpass(string pass)
	 {
		 if (pass.size() < 8 || pass.size() > 20)
		 {
			 return false;
		 }
		 for (int i = 0; i < pass.size(); i++)
		 {
			 if (isspace(pass[i]))
			 {
				 return false;
			 }

		 }
		 return true;
	 }

	 static bool validpassset(pair<bool,string> p)
	 {
		 if (p.first) {
			 cout << "successful operation " << endl;
		 }
		 else
		 {
			 cout << "failed pass" << endl;
		 }

	 }

	 static bool validbalance(double bal)
	 {
		 if (bal < 1500)
		 {
			 return false;
		 }
		 else
		 {
			 return true;
		 }

	 }
	 static bool validsalary(double sal)
	 {
		 if (sal < 5000)
		 {
			 return false;
		 }
		 else
		 {
			 return true;
		 }
	 }
	 static bool validsalaryset(pair<bool,double>p)
	 {
		 if (p.first)
		 {
			 cout << "successful operation" << endl;

		 }
		 else
		 {
			 cout << " faild salary can't be less than 5000" << endl;
		 }
	 }
	 static bool validamount(double amount)
	 {
		 if (amount <= 0)
		 {
			 return false;
		 }
		 else
		 {
			 return true;
		 }


	 }
	 static bool validamountset(pair<bool, double>p)
	 {
		 if (p.first)
		 {
			 cout << "successful operation" << endl;

		 }
		 else
		 {
			 cout << " faild salary can't be less than zero" << endl;
		 }
	 }


	 };
