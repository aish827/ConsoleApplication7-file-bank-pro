// ConsoleApplication7 file.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include"screen.h"
#include"filemaneger.h"

using namespace std;

int main()

{
	
	//admin a("ashaa", "123456789", 1, 5000);
	//filemaneger::addadmin(a); 
	// 
	
	//employee e("logi", "123456789", 1, 6000);
      // filemaneger::addemployee(e); 


	  client c("logi", "123456789", 1, 6000,0);
	filemaneger::addclient(c); 
	
	/*
	filemaneger::removealladmins();   
	filemaneger::removeallemployees();  
	filemaneger::removeallclients();*/

	screen::runapp(); 
	return 0;
}

