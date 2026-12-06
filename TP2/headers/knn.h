#ifndef KNN_H
#define KNN_H

#include <string>
#include <vector>
#include "tsdata.h"

using namespace std;

class KNN {
public:
    KNN(int k, string similarity_measure);

    int predict(const TimeSeriesDataset& train, const vector<double> serie);

    double evaluate(const TimeSeriesDataset& train, const TimeSeriesDataset& test,
                    const vector<int> ground_truth);

private:
    int k;
    string similarity_measure;

    double distance(const vector<double> x, const vector<double> y);
};

#endif
