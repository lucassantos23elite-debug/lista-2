#include <iostream>
using namespace std;
int main(int argc, char** argv)
{
	double p;
	double h;
	double r;
	char s;
	
	cout << " digite o sexo com F para feminino e M para masculino: ";
	cin >> s;
	
	cout << " digite o peso de uma pessoa: ";
	cin >> p;
	
	cout << " digite a altura de uma pessoa: ";
	cin >> h;
	
	r = p / (h * h);
	cout << " a relaçao do peso com a altura e:" << r;
	
	if (s == 'F')
	{
	if (r<19)
		cout << " esta abaixo do peso ideal feminino ";
	
	else if (19<=r && r<24)
		cout << " peso ideal feminino ";
	
	else (r>=24);
		cout << " acima do peso ideal feminino ";
	}
	else if (s == 'M')
	{
	 if (r<20)
		cout << " esta abaixo do peso ideal masculino ";

	else if (20<=r && r<25)
		cout << " peso ideal masculino ";
	
	else if (r>=25)
		cout << " acima do peso ideal masculino ";
	}
	
	return 0;
}