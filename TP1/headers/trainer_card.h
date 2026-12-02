#ifndef TRAINER_CARD_H
#define TRAINER_CARD_H

#include "card.h"

class TrainerCard : public Card {
private:
    string trainerEffect;

public:
    TrainerCard(string name, string effect) : Card(name) {
        trainerEffect = effect;
    }

    string getTrainerEffect() {
        return trainerEffect;
    }

    void displayInfo() {
        cout << "Trainer Card - Name: " << cardName << ", Effect: " << trainerEffect << endl;
    }
};

#endif
