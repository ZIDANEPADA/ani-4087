#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

long long mediane(vector<long long> valeurs) {
    sort(valeurs.begin(), valeurs.end());
    return valeurs[(valeurs.size() - 1) / 2];
}

int main() {
    long long budget;
    int r;
    cin >> budget >> r;

    if (r == 0) {
        cout << "AUCUNE MESURE\n";
        return 0;
    }

    for (int serie = 0; serie < r; ++serie) {
        string nom;
        int n;
        cin >> nom >> n;

        vector<long long> gpu(n), cpu(n), intervalle(n);
        for (int i = 0; i < n; ++i) {
            cin >> gpu[i] >> cpu[i] >> intervalle[i];
        }

        long long g = mediane(gpu);
        long long c = mediane(cpu);
        long long inter = mediane(intervalle);
        long long cadence = 1000000 / inter;

        bool gpuGrand = 2 * g > budget;
        bool cpuGrand = 2 * c > budget;
        string verdict;

        if (gpuGrand && cpuGrand) {
            verdict = "LES_DEUX";
        } else if (gpuGrand) {
            verdict = "CARTE";
        } else if (cpuGrand) {
            verdict = "PROCESSEUR";
        } else if (inter > budget) {
            verdict = "ATTENTE";
        } else {
            verdict = "DANS_LE_BUDGET";
        }

        cout << nom << " GPU " << g << " CPU " << c
             << " INTERVALLE " << inter << " CADENCE " << cadence << '\n';
        cout << verdict << '\n';
    }

    return 0;
}
