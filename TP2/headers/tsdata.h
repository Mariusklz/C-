#ifndef TSDATA_H
#define TSDATA_H

#include <vector>

using namespace std;

class TimeSeriesDataset {
public:
    TimeSeriesDataset(bool znormalize, bool isTrain);

    void addTimeSeries(vector<double> serie, int label);
    void addTimeSeries(vector<double> serie);

    vector<double> getSerie(int i) const;
    int getLabel(int i) const;
    int getNumberOfSamples() const;

private:
    bool znormalize;
    bool isTrain;
    vector<vector<double>> data;
    vector<int> labels;
    int maxLength;
    int numberOfSamples;

    static vector<double> zNormalisation(vector<double> serie);
};

#endif
