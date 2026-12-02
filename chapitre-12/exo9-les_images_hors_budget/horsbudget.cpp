#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
    long long budget, largeur;
    int n;
    cin >> budget >> largeur >> n;

    if (n == 0) {
        cout << "AUCUNE IMAGE\n";
        return 0;
    }

    vector<long long> temps(n);
    long long somme = 0;
    long long maximum = 0;
    int horsBudget = 0;
    int debutSerie = 0;
    int longueurSerie = 0;
    int meilleurDebut = 0;
    int meilleureLongueur = 0;

    for (int i = 0; i < n; ++i) {
        cin >> temps[i];
        somme += temps[i];
        maximum = max(maximum, temps[i]);

        if (temps[i] > budget) {
            ++horsBudget;
            if (longueurSerie == 0) debutSerie = i + 1;
            ++longueurSerie;
            if (longueurSerie > meilleureLongueur) {
                meilleureLongueur = longueurSerie;
                meilleurDebut = debutSerie;
            }
        } else {
            longueurSerie = 0;
        }
    }

    vector<long long> tries = temps;
    sort(tries.begin(), tries.end());
    long long mediane = tries[(n - 1) / 2];

    cout << "MOYENNE " << somme / n << '\n';
    cout << "MEDIANE " << mediane << '\n';
    cout << "MAX " << maximum << '\n';
    cout << "HORS_BUDGET " << horsBudget << '\n';
    cout << "POUR_MILLE " << (static_cast<long long>(horsBudget) * 1000) / n << '\n';

    long long debutClasse = (tries.front() / largeur) * largeur;
    for (long long borne = debutClasse; borne <= maximum; borne += largeur) {
        int compte = 0;
        for (long long valeur : temps) {
            if (valeur >= borne && valeur < borne + largeur) ++compte;
        }
        cout << "HISTO " << borne << ' ' << compte << '\n';
    }

    if (meilleureLongueur == 0) {
        cout << "SERIE 0\n";
    } else {
        cout << "SERIE " << meilleureLongueur << " DEBUT " << meilleurDebut << '\n';
    }

    return 0;
}
