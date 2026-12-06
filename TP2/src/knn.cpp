#include "../headers/knn.h"
#include "../headers/sim.h"
#include <algorithm>
#include <map>
#include <utility>

KNN::KNN(int nb, string mesure) {
    k = nb;
    similarity_measure = mesure;
}

double KNN::distance(const vector<double> x, const vector<double> y) {
    if (similarity_measure == "dtw") {
        return dtw(x, y);
    }
    if (similarity_measure == "edr") {
        return edr(x, y);
    }
    return euclidean_distance(x, y);
}

int KNN::predict(const TimeSeriesDataset& train, const vector<double> serie) {

    vector<pair<double, int>> voisins;
    for (int i = 0; i < train.getNumberOfSamples(); i++) {
        double d = distance(serie, train.getSerie(i));
        voisins.push_back(make_pair(d, train.getLabel(i)));
    }

    sort(voisins.begin(), voisins.end());

    int nb = min(k, (int)voisins.size());

    map<int, int> votes;
    for (int i = 0; i < nb; i++) {
        votes[voisins[i].second]++;
    }

    int meilleureClasse = -1;
    int meilleurVote = 0;
    for (int i = 0; i < nb; i++) {
        int classe = voisins[i].second;
        if (votes[classe] > meilleurVote) {
            meilleurVote = votes[classe];
            meilleureClasse = classe;
        }
    }
    return meilleureClasse;
}

double KNN::evaluate(const TimeSeriesDataset& train, const TimeSeriesDataset& test,
                     const vector<int> ground_truth) {
    int n = test.getNumberOfSamples();
    if (n == 0) {
        return 0;
    }

    int bonnes = 0;
    for (int i = 0; i < n; i++) {
        int prediction = predict(train, test.getSerie(i));
        if (prediction == ground_truth[i]) {
            bonnes++;
        }
    }
    return (double)bonnes / n;
}
