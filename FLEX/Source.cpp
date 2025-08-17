
#include<iostream>
#include<string>
#include"Human.h"

using namespace std;

int main() 
{
	Human* obj = nullptr;
	system("color f1");
	while (1)
	{
		obj = sign_in();
		obj->getData();
		obj->displayMenu();

		if (obj)
			delete obj;
	}
	return 0;
}