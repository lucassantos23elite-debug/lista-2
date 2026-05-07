#include <iostream>
using namespace std;
int main(int argc, char** argv)
{
	double P1;
	double P2;
	
	cout << " digite a nota da P1: ";
	cin >> P1;
	
	P2 = (15 - P1) / 2;
	cout << " para ser aprovado precisar tirar na P2: " << P2;
	
	return 0;
}