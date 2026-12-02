#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int N; cin >> N;
    long long mono = 0, uneFois = 0, parOeil = 0;
    vector<string> doublent;
    for (int i = 0; i < N; ++i) {
        string nom, type; long long coutTache;
        cin >> nom >> coutTache >> type;
        mono += coutTache;
        if (type == "U") uneFois += coutTache;
        else { parOeil += coutTache; doublent.push_back(nom); }
    }
    long long stereo = uneFois + 2 * parOeil;
    long long naif = 2 * mono, economie = naif - stereo;
    cout << "MONO " << mono << '\n' << "STEREO " << stereo << '\n';
    if (mono == 0) cout << "RAPPORT AUCUN\n";
    else cout << "RAPPORT " << stereo * 100 / mono << '\n';
    cout << "NAIF " << naif << '\n' << "ECONOMIE " << economie << '\n';
    cout << "DOUBLENT";
    if (doublent.empty()) cout << " AUCUN";
    else for (const string& nom : doublent) cout << ' ' << nom;
    cout << '\n';
}
