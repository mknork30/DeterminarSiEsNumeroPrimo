// DeterminarSiEsNumeroPrimo.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <math.h>
using namespace std;

int main()
{
	cout << "Introduzca un valor para verificar si es primo: ";
	int n;
	bool siii = true;
	cin >> n;
	for (int i = 2; i <= sqrt(n) ; i++)
	{
		if (n % i == 0)
		{
			cout << "El numero " << n << " no es primo.";
			siii = false;
			break;
		}
	}
	if (siii)
	{
		cout << "El numero " << n << " es primo." << endl;
	}

}
