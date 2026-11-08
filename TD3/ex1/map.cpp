#include <iostream>
#include <vector>
#include <map>

using namespace std;

void countFrequencyBruteForce(const vector<int>& numbers) {
    vector<int> counted; // pour garder trace des elements deja comptes

    for (int i = 0; i < numbers.size(); i++) {
        // Verifier si l'element a deja ete compte
        bool alreadyCounted = false;
        for (int j = 0; j < counted.size(); j++) {
            if (counted[j] == numbers[i]) {
                alreadyCounted = true;
                break;
            }
        }
        if (alreadyCounted) continue;

        // Compter la frequence de numbers[i]
        int count = 0;
        for (int j = 0; j < numbers.size(); j++) {
            if (numbers[j] == numbers[i]) {
                count++;
            }
        }
        cout << numbers[i] << ": " << count << " times" << endl;
        counted.push_back(numbers[i]);
    }
    // Complexite: O(n^2) dans le pire cas
}

map<int, int> countFrequencyOptimal(const vector<int>& numbers) {
    map<int, int> frequencyMap;

    for (int i = 0; i < numbers.size(); i++) {
        frequencyMap[numbers[i]]++;
    }

    return frequencyMap;
    // Complexite: O(n log n) - insertion dans map est O(log n), faite n fois
}

int main() {
    vector<int> numbers = {1, 2, 3, 2, 4, 1, 5, 5, 6};

    // Test countFrequencyBruteForce
    cout << "Frequency (Brute-Force):" << endl;
    countFrequencyBruteForce(numbers);

    // Test countFrequencyOptimal
    cout << "\nFrequency (Optimal):" << endl;
    map<int, int> frequencyMapOptimal = countFrequencyOptimal(numbers);
    for (const auto& entry : frequencyMapOptimal) {
        cout << entry.first << ": " << entry.second << " times" << endl;
    }

    return 0;
}
