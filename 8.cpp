#include <iostream>
using namespace std;

class Weapon {
private:
    string weaponName;
    int damage;

public:
    Weapon(string name = "No Weapon", int dmg = 0) {
        weaponName = name;
        damage = dmg;
    }

    string getWeaponName() const {
        return weaponName;
    }

    int getDamage() const {
        return damage;
    }
};

class Player {
private:
    string playerName;
    int health;
    Weapon weapon;  

public:
    static int activePlayers;

    Player(string name = "Unknown", int hp = 100,
           string wName = "Basic Sword", int dmg = 10)
        : weapon(wName, dmg)  
    {
        playerName = name;
        health = hp;
        activePlayers++;
        cout << playerName << " joined the game.\n";
    }

    ~Player() {
        activePlayers--;
        cout << playerName << " left the game.\n";
    }

    void showStatus() const {
        cout << "Player: " << playerName << endl;
        cout << "Health: " << health << endl;
        cout << "Weapon: " << weapon.getWeaponName() << endl;
        cout << "Damage: " << weapon.getDamage() << endl;
        cout << "Active Players: " << activePlayers << endl;
        cout << "---------------------------\n";
    }
};

int Player::activePlayers = 0;

int main() {

    Player players[3] = {
        Player("Ali", 100, "Sword", 25),
        Player("Ahmed", 120, "Gun", 40),
        Player("Sara", 90, "Bow", 20)
    };

    cout << "\nCurrent Game Status:\n\n";

    for (int i = 0; i < 3; i++) {
        players[i].showStatus();
    }

    cout << "Total Active Players: "
         << Player::activePlayers << endl;

    return 0;
}
