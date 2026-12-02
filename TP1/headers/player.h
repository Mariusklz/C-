#ifndef PLAYER_H
#define PLAYER_H

#include "card.h"
#include "pokemon_card.h"
#include "energy_card.h"
#include "trainer_card.h"
#include <vector>

class Player {
private:
    string playerName;
    vector<Card*> benchCards;           
    vector<PokemonCard*> actionCards;

public:
    Player(string name) {
        playerName = name;
    }

    ~Player() {
        for (int i = 0; i < benchCards.size(); i++) {
            delete benchCards[i];
        }
        for (int i = 0; i < actionCards.size(); i++) {
            delete actionCards[i];
        }
    }

    string getPlayerName() {
        return playerName;
    }

    PokemonCard* getActionCard(int index) {
        return actionCards[index];
    }

    void addCardToBench(Card* card) {
        benchCards.push_back(card);
    }

    void activatePokemonCard(int benchIndex) {
        if (benchIndex < 0 || benchIndex >= benchCards.size()) {
            cout << "Invalid bench index." << endl;
            return;
        }

        PokemonCard* pokemon = dynamic_cast<PokemonCard*>(benchCards[benchIndex]);
        if (pokemon == nullptr) {
            cout << "This card is not a Pokemon card." << endl;
            return;
        }

        cout << playerName << " is activating a Pokemon Card: " << pokemon->getCardName() << endl;

        actionCards.push_back(pokemon);
        benchCards.erase(benchCards.begin() + benchIndex);
    }

    void attachEnergyCard(int benchIndex, int actionIndex) {
        if (benchIndex < 0 || benchIndex >= benchCards.size()) {
            cout << "Invalid bench index." << endl;
            return;
        }
        if (actionIndex < 0 || actionIndex >= actionCards.size()) {
            cout << "Invalid action index." << endl;
            return;
        }

        EnergyCard* energy = dynamic_cast<EnergyCard*>(benchCards[benchIndex]);
        if (energy == nullptr) {
            cout << "This card is not an Energy card." << endl;
            return;
        }

        PokemonCard* pokemon = actionCards[actionIndex];

        cout << playerName << " is attaching Energy Card of type " << energy->getEnergyType()
             << " to the Pokemon " << pokemon->getCardName() << endl;

        pokemon->addEnergy();

        delete energy;
        benchCards.erase(benchCards.begin() + benchIndex);
    }

    void displayBench() {
        cout << "Bench cards for Player " << playerName << ":" << endl;
        for (int i = 0; i < benchCards.size(); i++) {
            benchCards[i]->displayInfo();
        }
    }

    void displayAction() {
        cout << "Action cards for Player " << playerName << ":" << endl;
        for (int i = 0; i < actionCards.size(); i++) {
            actionCards[i]->displayInfo();
        }
    }

    void attack(int myIndex, int attackIndex, Player& opponent, int opponentIndex) {
        if (attackIndex < 0 || attackIndex > 1) {
            cout << "Only 2 attacks exist." << endl;
            return;
        }

        PokemonCard* myPokemon = actionCards[myIndex];
        PokemonCard* enemyPokemon = opponent.getActionCard(opponentIndex);

        if (myPokemon->getAttackEnergy(attackIndex) < myPokemon->getAttackCost(attackIndex)) {
            cout << "Not enough energy to use this attack." << endl;
            return;
        }

        int damage = myPokemon->getAttackDamage(attackIndex);

        cout << playerName << " attacking " << opponent.getPlayerName() << "'s Pokemon "
             << enemyPokemon->getCardName() << " with the Pokemon " << myPokemon->getCardName()
             << " with its attack: " << myPokemon->getAttackDescription(attackIndex) << endl;

        cout << "Reducing " << damage << " from " << opponent.getPlayerName() << "'s Pokemon's HP" << endl;

        enemyPokemon->takeDamage(damage);

        if (enemyPokemon->getHP() > 0) {
            cout << "Pokemon " << enemyPokemon->getCardName() << " is still alive" << endl;
        } else {
            cout << "Pokemon " << enemyPokemon->getCardName() << " is dead" << endl;
        }
    }

    void useTrainer(int benchIndex) {
        if (benchIndex < 0 || benchIndex >= benchCards.size()) {
            cout << "Invalid bench index." << endl;
            return;
        }

        TrainerCard* trainer = dynamic_cast<TrainerCard*>(benchCards[benchIndex]);
        if (trainer == nullptr) {
            cout << "This card is not a Trainer card." << endl;
            return;
        }

        cout << playerName << " is using the Trainer Card to \"" << trainer->getTrainerEffect() << "\"" << endl;

        if (trainer->getTrainerEffect() == "heal all your action pokemon") {
            for (int i = 0; i < actionCards.size(); i++) {
                actionCards[i]->heal();
            }
        }

        delete trainer;
        benchCards.erase(benchCards.begin() + benchIndex);
    }
};

#endif
