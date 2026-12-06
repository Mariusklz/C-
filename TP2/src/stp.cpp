#include "../headers/stp.h"
#include <cstdlib>

StepGenerator::StepGenerator() : TimeSeriesGenerator() {}

StepGenerator::StepGenerator(int s) : TimeSeriesGenerator(s) {}

vector<double> StepGenerator::generateTimeSeries(int taille) {
    vector<double> serie;

    if (taille <= 0) {
        return serie;
    }

    serie.push_back(0);

    for (int i = 1; i < taille; i++) {

        if (rand() % 2 == 0) {
            serie.push_back(rand() % 101);
        } else {
            serie.push_back(serie[i - 1]);
        }
    }
    return serie;
}
