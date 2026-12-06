#include <iostream>
#include "menu.h"

int menu()
{

	int choix = 0;

	std::cout << "\n=== Calculatrice ===\n";
	// [menu]
	std::cout << "0. Quitter\n";
	std::cout << "Votre choix : ";

	if (!(std::cin >> choix))
		return 0; // saisie invalide : on quitte

	return choix;
}
