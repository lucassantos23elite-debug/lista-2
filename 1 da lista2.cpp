# include <iostream>
using namespace std;
int main(int argc, char** argv)
{
	int x;
	int y;
	
	cout << "digite o primeiro valor:";
	cin >> x;
	
	cout << "digite o segundo valor diferente do primeiro:";
	cin >> y;
	
	if (x>y)
		cout << "O primeiro valor e o  maior>>";
	
	else
		cout << " o segundo valor e o maior ";
		
	return 0;
}