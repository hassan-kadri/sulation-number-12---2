

#include <iostream>
#include <string>
using namespace std;

int ReadnumberPostive(string message) {
    int number = 0;
	do
	{
		cout << message << endl;
		cin >> number;

	} while ( number <=0 );
	return number;
}

void Printnumber(int number) {
	for (int i = 1; i <=number ; i++)
	{


		for (int j = 1; j <=i; j++)
		{
			cout << "*";
		}
		cout << "\n";
	}
}





int main()
{
	Printnumber(ReadnumberPostive("enter the postive number ?"));
}

