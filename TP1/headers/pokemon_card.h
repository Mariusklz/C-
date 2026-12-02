#ifndef POKEMON_CARD_H
#define POKEMON_CARD_H

#include "card.h"
#include <vector>
#include <tuple>

class PokemonCard : public Card {
private:
    string pokemonType;
    string familyName;
    int evolutionLevel;
    int maxHP;
    int hp;

    vector<tuple<int, int, string, int>> attacks;

public:
    PokemonCard(string name, string type, string family, int evolution, int maxHp,
                int cost1, string description1, int damage1,
                int cost2, string description2, int damage2)
        : Card(name)
    {
        pokemonType = type;
        familyName = family;
        evolutionLevel = evolution;
        maxHP = maxHp;
        hp = maxHp;

        attacks.push_back(make_tuple(cost1, 0, description1, damage1));
        attacks.push_back(make_tuple(cost2, 0, description2, damage2));
    }

    int getHP() {
        return hp;
    }

    void addEnergy() {
        for (int i = 0; i < attacks.size(); i++) {
            get<1>(attacks[i]) = get<1>(attacks[i]) + 1;
        }
    }

    void takeDamage(int damage) {
        hp = hp - damage;
        if (hp < 0) {
            hp = 0;
        }
    }

    void heal() {
        hp = maxHP;
    }

    int getAttackCost(int index) {
        return get<0>(attacks[index]);
    }

    int getAttackEnergy(int index) {
        return get<1>(attacks[index]);
    }

    string getAttackDescription(int index) {
        return get<2>(attacks[index]);
    }

    int getAttackDamage(int index) {
        return get<3>(attacks[index]);
    }

    void displayInfo() {
        cout << "Pokemon Card - Name: " << cardName
             << ", Type: " << pokemonType
             << ", Evolution Level: " << evolutionLevel
             << " of the family \"" << familyName
             << ", HP: " << hp << "\"" << endl;

        cout << "Attacks:" << endl;
        for (int i = 0; i < attacks.size(); i++) {
            cout << "Attack #" << i << ":" << endl;
            cout << "Attack cost: " << get<0>(attacks[i]) << endl;
            cout << "Attack current energy storage: " << get<1>(attacks[i]) << endl;
            cout << "Attack description: " << get<2>(attacks[i]) << endl;
            cout << "Attack damage: " << get<3>(attacks[i]) << endl;
        }
    }
};

#endif
