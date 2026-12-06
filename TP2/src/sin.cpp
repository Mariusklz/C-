#include "../headers/sin.h"
#include <cmath>

SinWaveGenerator::SinWaveGenerator() : TimeSeriesGenerator() {
    A = 1;
    omega = 1;
    phi = 0;
}

SinWaveGenerator::SinWaveGenerator(int s, double a, double o, double p) : TimeSeriesGenerator(s) {
    A = a;
    omega = o;
    phi = p;
}

vector<double> SinWaveGenerator::generateTimeSeries(int taille) {
    vector<double> serie;

    for (int x = 0; x < taille; x++) {
        serie.push_back(A * sin(omega * x + phi));
    }
    return serie;
}
