#ifndef STP_H
#define STP_H

#include "tsg.h"

class StepGenerator : public TimeSeriesGenerator {
public:
    StepGenerator();
    StepGenerator(int s);

    vector<double> generateTimeSeries(int taille);
};

#endif
