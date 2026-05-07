#include <iostream>
using namespace std;
int main(int argc, char** argv)
{
	double P1;
	double P2;
	double mf;
	
	cout << " digite o resultado da P1: ";
	cin >> P1;
	
	cout << " digite o resultado da P2: ";
	cin >> P2;
	
	mf = (P1 + 2 * P2) / 3;
	cout << " a media final e " << mf;
	
	if (mf>=5)
	{
		cout << " aprovado ";
	}
	else
	{
		cout << " reprovado ";
	}
	return 0;
}