#include "../headers/tsg.h"
#include <cstdlib>

TimeSeriesGenerator::TimeSeriesGenerator() {
    seed = 0;
    srand(seed);
}

TimeSeriesGenerator::TimeSeriesGenerator(int s) {
    seed = s;
    srand(seed);
}

void TimeSeriesGenerator::printTimeSeries(const vector<double> serie) {
    for (int i = 0; i < (int)serie.size(); i++) {
        cout << serie[i] << " ";
    }
    cout << endl;
}
