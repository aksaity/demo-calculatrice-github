#include <iostream>
#include "menu.h"
#include "addition.h"
#include "soustraction.h"
#include "multiplication.h"
#include "division.h"
// [includes]

int main()
{

	int choix;

	while ((choix = menu()) != 0)
	{

		if (choix < 1 || choix > 4)
		{

			std::cout << "Choix invalide\n";
			continue;
		}

		double a, b;
		std::cout << "Deux nombres : ";
		if (!(std::cin >> a >> b))

			break;

		switch (choix)
		{
		case 1:
			std::cout << "Résultat : " << addition(a, b) << '\n';
			break;

		case 2:
			std::cout << "Résultat : " << soustraction(a, b) << '\n';
			break;

		case 3:
			std::cout << "Résultat : " << multiplication(a, b) << '\n';
			break;

		case 4:
			if (b == 0)
				std::cout << "Erreur : division par zéro\n";
			else
				std::cout << "Résultat : " << division(a, b) << '\n';
			break;

		// [operations]
		default:

			std::cout << "Opération pas encore disponible\n";
		}
	}
	return 0;
}
