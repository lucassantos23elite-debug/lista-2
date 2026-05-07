#include <iostream>
using namespace std;
int main(int argc, char** argv)
{
	double a;
	double b;
	double c;
	
	cout << " digite um valor para formar um trinagulo: ";
	cin >> a;
	
	cout << " digite o segundo valor diferente ou igual ao anterior: ";
	cin >> b;
	
	cout << " digite o terceiro valor diferente ou igual aos anteriores: ";
	cin >> c;
	
	if (a+b<c && b+c<a && c+a<b)
	{
		cout << " nao forma um triangulo ";
	}
	else if (a==b && b==c)
	{
	    cout << " e um triangulo equilatero ";
	}
	else if (a!=b && b!=c && c!=a)
	{
		cout << " e um triangulo escaleno ";
	}
	else if (a==b!=c || b==c!=a || c==a!=b)
	{
		cout << " e um triangulo isoceles";
	}
	return 0;
}