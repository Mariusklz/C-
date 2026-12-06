#include "../headers/gau.h"
#include <cstdlib>
#include <cmath>

GaussianGenerator::GaussianGenerator() : TimeSeriesGenerator() {
    moyenne = 0;
    ecartType = 1;
}

GaussianGenerator::GaussianGenerator(int s, double m, double e) : TimeSeriesGenerator(s) {
    moyenne = m;
    ecartType = e;
}

vector<double> GaussianGenerator::generateTimeSeries(int taille) {
    vector<double> serie;

    for (int i = 0; i < taille; i++) {

        double u1 = (rand() + 1.0) / (RAND_MAX + 2.0);
        double u2 = (rand() + 1.0) / (RAND_MAX + 2.0);

        const double PI = 3.14159265358979323846;

        double z = sqrt(-2.0 * log(u1)) * cos(2.0 * PI * u2);

        serie.push_back(moyenne + ecartType * z);
    }
    return serie;
}
