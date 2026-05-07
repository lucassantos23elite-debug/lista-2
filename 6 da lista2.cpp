#include <iostream>
using namespace std;
int main(int argc, char** argv)
{
	double p;
	double h;
	double r;
	
	cout << " dite o peso de uma pessoa ";
	cin >> p;
	
	cout << " digite a altura de uma pessoa ";
	cin >> h;
	
	r = p / (h * h);
	cout << " a relaçao do peso com a altura e:" << r;
	
	if (r<20)
	{
		cout << " esta abaixo do peso ideal ";
	}
	else if (20<=r && r<25)
	{
		cout << " peso ideal ";
	}
	else if (r>=25)
	{
		cout << " acima do peso ideal ";
	}
	return 0;