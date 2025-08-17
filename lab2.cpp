#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;

class Pokemon {
private:
    string name;
    int hp;
    int attackMin;
    int attackMax;

public:
    Pokemon(string n, int h, int amin, int amax) {
        name = n;
        hp = h;
        attackMin = amin;
        attackMax = amax;
    }

    string getName() { return name; }
    int getHP() { return hp; }
    bool isAlive() { return hp > 0; }

    void takeDamage(int damage) {
        hp -= damage;
        if (hp < 0) hp = 0;
    }

    int attack() {
        return attackMin + rand() % (attackMax - attackMin + 1);
    }
};

void battle(Pokemon &p1, Pokemon &p2) {
    int turn = 1;
    while (p1.isAlive() && p2.isAlive()) {
        cout << "---- Turno " << turn << " ----" << endl;

        // Pokémon 1 ataca
        int damage = p1.attack();
        cout << p1.getName() << " ataca a " << p2.getName() << " y causa " << damage << " de daño." << endl;
        p2.takeDamage(damage);
        cout << p2.getName() << " HP: " << p2.getHP() << endl;

        if (!p2.isAlive()) break;

        // Pokémon 2 ataca
        damage = p2.attack();
        cout << p2.getName() << " ataca a " << p1.getName() << " y causa " << damage << " de daño." << endl;
        p1.takeDamage(damage);
        cout << p1.getName() << " HP: " << p1.getHP() << endl;

        cout << endl;
        turn++;
    }

    cout << "---- ¡Combate terminado! ----" << endl;
    if (p1.isAlive())
        cout << p1.getName() << " ha ganado." << endl;
    else
        cout << p2.getName() << " ha ganado." << endl;
}

int main() {
    srand(time(0)); // Semilla para números aleatorios

    // Crear Pokémons
    Pokemon pikachu("Pikachu", 100, 10, 20);
    Pokemon charmander("Charmander", 100, 8, 25);

    // Iniciar batalla
    battle(pikachu, charmander);

    return 0;
}
