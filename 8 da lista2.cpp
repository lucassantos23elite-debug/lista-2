#include <iostream>
using namespace std;
int main(int argc, char** argv)
{
	int a;
	int b;
	int c;
	
	cout << " digite um valor para formar um triangulo: ";
	cin >> a;
	
	cout << " digite um valor igual ou diferente do anteriore: ";
	cin >> b;
	
		cout << " digite um valor igual ou diferente dos anteriores: ";
	cin >> c;
	
	if (a+b>c && b+c>a && c+a>b)
	{
    if (a>=b && a>=c)
	{
	if (a * a == b * b + c * c)
	
		cout << " e um triangulo retangulo ";
	
	else
		cout << " nao e um triangulo retangulo ";
	}
	
	else if (b>=a && b>=c)
	{
	if (b * b == a * a + c * c)
	
		cout << " e um triangulo retangulo ";
	
	else
		cout << " nao e um triangulo retangulo ";
	}
	
	else if (c>=b && c>=a)
	{
	if (c * c == b * b + a * a)
	
		cout << " e um triangulo retangulo ";
	
	else
		cout << " nao e um triangulo retangulo ";
	}
	}
	else
	{
		cout << " nao forma um triangulo ";
	}
	return 0;
}