#include <ctime>
#include <iostream> 

class Player
{
    private:
    int health = 100;
    int xp = 0;
    int level = 1;
    int attackDamange = 5;
    int additonalDamage = 0;
    int healingCapacity;

    void generateRandomAdditonalDamage()
    {
        int addionalDamangeMin = 5;
        int additonalDamageMax =15;

        srand(time(0));
         additonalDamage = (rand() % (additonalDamageMax - addionalDamangeMin + 1) + addionalDamangeMin);

    }




}