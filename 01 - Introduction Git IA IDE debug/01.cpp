#include <iostream>
#include <cstdlib>
#include <limits>

using namespace std;

// 1

// Dans le code ci-dessous, à quoi servent les différentes parties numérotées

#include <iostream>                         // 1
#include <cstdlib>
// Ajoutent les librairies
using namespace std;                        // 2
// Utilise l'espace de nommage std pour éviter std::cout...
int main()                                  // 3
// Fonction principale
{                                           // 4
// Bloc de fonction
    cout << "Hello world"       << endl;    // 5
    cout << "fin de programme"  << endl;
// Fonctions d'écriture
    return EXIT_SUCCESS;                    // 6
// Code d'erreur
}

// 2

// Dans quel ordre devrait se passer un développement

// - écriture de code       2
// - analyse                1
// - édition des liens      4
// - compilation            3
// - éxecution              5

// 3

