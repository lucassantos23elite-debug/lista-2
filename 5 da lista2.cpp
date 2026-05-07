#include <iostream>
using namespace std;
int main(int argc, char** argv)
{
	int h;
	int b;
	int r;
	
	cout << " digite a altura do retangulo ";
	cin >> h;
	
	cout << " digite a base do retangulo ";
	cin >> b;
	
	r = (h * b);
	cout << " a area do retangulo e igual a: " << r;
	
	if (r>100)
	{
		cout << " terreno grande ";
	}
	else
	{
		cout << " terreno pequeno ";
	}
	return 0;
}