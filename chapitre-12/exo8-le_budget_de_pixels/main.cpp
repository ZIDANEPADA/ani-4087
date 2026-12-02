#include <iostream>
#include <string>
#include <vector>
using namespace std;
struct Configuration { string nom; long long debit; };
int main() {
    int N; cin >> N;
    if (N==0) { cout << "AUCUNE CONFIGURATION\n"; return 0; }
    vector<Configuration> configs;
    for (int i=0;i<N;++i) {
        string nom; long long w,h,y,f; cin >> nom >> w >> h >> y >> f;
        configs.push_back({nom,w*h*y*f});
    }
    long long reference=configs[0].debit;
    for (const auto& c:configs) cout << c.nom << " DEBIT " << c.debit << '\n';
    for (const auto& c:configs) cout << "RAPPORT " << c.nom << ' ' << c.debit*100/reference << '\n';
    int meilleur=0;
    for (int i=1;i<N;++i) if (configs[i].debit>configs[meilleur].debit) meilleur=i;
    cout << "PLUS_GOURMAND " << configs[meilleur].nom << '\n';
}
