#include <iostream>

using namespace std;

int main()
{
    bool gameContinue = true;
    int roundCount = 0;
    int alea = 1 +(rand() % (100-1));

    while (gameContinue && roundCount <= 10) {
        roundCount + 1;

        cout << "Round : " << roundCount << endl;
        cout << "Veillez choisir un nombre entre 1 et 100" << endl;
        int nInput; cin >> nInput; 

        while (
            nInput < 0  || nInput >100
        ) 
        {
            cout << "Choix invalide, réessayez : ";
            cin >> nInput;
        }


        if (nInput == alea)
        {
            cout << "Bravo vous avez gagné" << endl;
            gameContinue = false;
        }
        else
            cout << "Mauvaise réponse" << endl;
            if (alea > nInput)
            {
                cout << "Le nombre est supérieur" << endl;
            }
            

        }; 
    if (
        roundCount>10
    )
    {
        cout << "Vous avez perdu, voulez vous rejouer (o/n)";
        char rejouer = 'o';
        while (rejouer == 'o' || rejouer == 'O') {
            main();
            cout << "Voulez-vous rejouer ? (o/n) : ";
            cin >> rejouer;
            if (rejouer == 'o' || rejouer == 'O') {
                main();
            }
        }
    }


    return 0;
}