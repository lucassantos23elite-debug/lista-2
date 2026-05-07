#include <iostream>
using namespace std;
int main(int argc, char** argv)
{
    int x;
    int y;

    cout << "digite o primeiro valor: ";
    cin >> x;

    cout << "digite o segundo valor: ";
    cin >> y;

    if (x > y)
    {
        cout << "O primeiro valor e o maior";
    }
    else if (y > x)
    {
        cout << "O segundo valor e o maior";
    }
    else
    {
        cout << "Os numeros sao iguais";
    }

    return 0;