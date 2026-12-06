#ifndef TSG_H
#define TSG_H

#include <iostream>
#include <vector>

using namespace std;

class TimeSeriesGenerator {

public:

    TimeSeriesGenerator();
    TimeSeriesGenerator(int s);

    virtual vector<double> generateTimeSeries(int taille) = 0;

    static void printTimeSeries(const vector<double> serie);

protected:
    int seed;
};

#endif
