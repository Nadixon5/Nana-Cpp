#include <iostream>
using namespace std;

// klasa to jest worek na dane . OR IS IT?????
class PiglinBrute{

public:
    // to są pola
    int loif = 20;
    int damage = 500;
    bool has_axe = true;
    int speed = 1;

    // konstruktor
    PiglinBrute(int in_loif, int in_damage, bool in_has_axe, int in_speed){
        loif = in_loif;
        damage = in_damage;
        has_axe = in_has_axe;
        speed = in_speed;
    }

    // metody
    void set_life(int in_loif){
        loif = in_loif;
    }
    
    int get_a_life(){
        return loif;
    }

};

int main(){

    // pigperson1 jest instancją klasy PiglinBrute
    PiglinBrute pigperson1 = PiglinBrute(10, 1, false, 67);

    cout << pigperson1.get_a_life() << endl;

    pigperson1.set_life(90);

    cout << pigperson1.get_a_life() << endl;

}