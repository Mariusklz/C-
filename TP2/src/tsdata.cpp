#include "../headers/tsdata.h"
#include <cmath>

TimeSeriesDataset::TimeSeriesDataset(bool z, bool train) {
    znormalize = z;
    isTrain = train;
    maxLength = 0;
    numberOfSamples = 0;
}

void TimeSeriesDataset::addTimeSeries(vector<double> serie, int label) {
    addTimeSeries(serie);
    labels.push_back(label);
}

void TimeSeriesDataset::addTimeSeries(vector<double> serie) {
    if (znormalize) {
        serie = zNormalisation(serie);
    }
    data.push_back(serie);

    if ((int)serie.size() > maxLength) {
        maxLength = serie.size();
    }
    numberOfSamples++;
}

vector<double> TimeSeriesDataset::getSerie(int i) const {
    return data[i];
}

int TimeSeriesDataset::getLabel(int i) const {
    return labels[i];
}

int TimeSeriesDataset::getNumberOfSamples() const {
    return numberOfSamples;
}

vector<double> TimeSeriesDataset::zNormalisation(vector<double> serie) {
    int L = serie.size();
    if (L == 0) {
        return serie;
    }

    double moyenne = 0;
    for (int i = 0; i < L; i++) {
        moyenne += serie[i];
    }
    moyenne = moyenne / L;

    double variance = 0;
    for (int i = 0; i < L; i++) {
        variance += (serie[i] - moyenne) * (serie[i] - moyenne);
    }

    double ecartType = sqrt(variance / L);

    for (int i = 0; i < L; i++) {
        if (ecartType == 0) {
            serie[i] = 0;
        } else {
            serie[i] = (serie[i] - moyenne) / ecartType;
        }
    }
    return serie;
}
