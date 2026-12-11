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
/* programme avec erreurs
include iostream;           #include <iostream>
use spacename std;          using namespace std;
int Main()                  int main(){
out < 'Hello' < endln;      cout << "Hello" << endl;
Return;                     return EXIT_SUCCESS;
                            }
end;                        pas à mettre
*/

// 4
/*
#include <iostream>

using namespace std;

int main() {
    int* p = nullptr;
    *p = 42;
    cout << "hello" << endl;
}
// le programme compile mais affiche : Process finished with exit code -1073741819 (0xC0000005)
// Ca vient du fait qu'on crée un pointeur vers un entier qu'on met à 0 donc pointe vers rien
// *p demande d'aller à l'adresse de p pour y écrire 42, mais p n'a pas d'adresse, donc pas possible
// Le programme crash du coup et du coup cout n'est jamais executé
*/

// 5
/*
#include <iostream>
#include <cstdlib>
#include <array>

using namespace std;

int main() {
    array a { 1, 2, 3};
    for(int i = 0; i < 10; ++i)
        a.at(i) = i;
    cout << "hello" << endl;
    return EXIT_SUCCESS;
}
*/
// Le programme s'arrête quand i vaut 3
// car a.at(3) lance une exception std::out_of_range non attrapée
// les indices valides d'un std::array de taille 3 sont 0, 1 et 2. (cases 0, 1, 2)

