#ifndef ENERGY_CARD_H
#define ENERGY_CARD_H

#include "card.h"

class EnergyCard : public Card {
private:
    string energyType;

public:
    EnergyCard(string type) : Card("Energy") {
        energyType = type;
    }

    string getEnergyType() {
        return energyType;
    }

    void displayInfo() {
        cout << "Energy Card - Name: " << cardName << ", Type: " << energyType << endl;
    }
};

#endif
