#include "../headers/sim.h"
#include <cmath>
#include <limits>
#include <algorithm>

double euclidean_distance(const vector<double> x, const vector<double> y) {
    double somme = 0;
    for (int i = 0; i < (int)x.size(); i++) {
        somme += (x[i] - y[i]) * (x[i] - y[i]);
    }
    return sqrt(somme);
}

double dtw(const vector<double> x, const vector<double> y) {
    int L = x.size();
    double infini = numeric_limits<double>::infinity();

    vector<vector<double>> D(L + 1, vector<double>(L + 1, infini));
    D[0][0] = 0;

    for (int i = 1; i <= L; i++) {
        for (int j = 1; j <= L; j++) {
            double d = (x[i - 1] - y[j - 1]) * (x[i - 1] - y[j - 1]);

            D[i][j] = d + min({D[i][j - 1], D[i - 1][j], D[i - 1][j - 1]});
        }
    }
    return sqrt(D[L][L]);
}

double edr(const vector<double> x, const vector<double> y, double epsilon) {
    int n = x.size();
    int m = y.size();

    vector<vector<double>> D(n + 1, vector<double>(m + 1, 0));

    for (int i = 0; i <= n; i++) D[i][0] = i;
    for (int j = 0; j <= m; j++) D[0][j] = j;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            int cout_remplacement;
            if (fabs(x[i - 1] - y[j - 1]) <= epsilon) {
                cout_remplacement = 0;
            } else {
                cout_remplacement = 1;
            }

            D[i][j] = min({D[i - 1][j - 1] + cout_remplacement,
                           D[i - 1][j] + 1,
                           D[i][j - 1] + 1});
        }
    }
    return D[n][m];
}
