#ifndef GAU_H
#define GAU_H

#include "tsg.h"

class GaussianGenerator : public TimeSeriesGenerator {
public:
    GaussianGenerator();
    GaussianGenerator(int s, double moyenne, double ecartType);

    vector<double> generateTimeSeries(int taille);

private:
    double moyenne;
    double ecartType;
};

#endif
