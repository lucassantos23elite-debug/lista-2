#include <iostream>
using namespace std;
int main(int argc, char** argv)
{
	int x;
	int y;
	int z;
	
	cout << " digite o primeiro valor: ";
	cin >> x;
	
	cout << " digite o segundo valor: ";
	cin >> y;
	
	cout << " digite o terceior valor: ";
	cin >> z;
	
	if (x>y && x>z)
	{
		cout<< " primeiro maior ";
	}
	else if (y>x && y>z)
	{
		cout<< " segundo maior " ;
	}
	else if (z>x && z>y)
	{
		cout<< " terceiro maior ";
	}
	else
	{
		cout<< "todos iguais ";
	}
	return 0;
}