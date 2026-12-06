#ifndef SIN_H
#define SIN_H

#include "tsg.h"

class SinWaveGenerator : public TimeSeriesGenerator {
public:
    SinWaveGenerator();
    SinWaveGenerator(int s, double A, double omega, double phi);

    vector<double> generateTimeSeries(int taille);

private:
    double A;
    double omega;
    double phi;
};

#endif
