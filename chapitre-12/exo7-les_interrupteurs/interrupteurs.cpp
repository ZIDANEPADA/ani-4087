#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;
struct Poste { string nom; long long cout; int ordre; };
int main() {
    long long tout; int N; cin >> tout >> N;
    vector<Poste> postes;
    for (int i=0;i<N;++i) {
        string nom; long long temps; cin >> nom >> temps;
        postes.push_back({nom,tout-temps,i});
    }
    stable_sort(postes.begin(),postes.end(),[](const Poste& a,const Poste& b){return a.cout>b.cout;});
    long long total=0;
    for (int i=0;i<N;++i) { cout << i+1 << ' ' << postes[i].nom << ' ' << postes[i].cout << '\n'; total+=postes[i].cout; }
    cout << "TOTAL " << total << '\n' << "RESTE " << tout-total << '\n';
}
