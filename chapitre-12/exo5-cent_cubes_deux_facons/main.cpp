#include <iostream>
#include <string>
#include <vector>
using namespace std;
struct Groupe { string maillage, materiau; long long nombre; };
int main() {
    long long E, M, c; cin >> E >> M >> c;
    int N; cin >> N;
    vector<Groupe> groupes;
    for (int i=0;i<N;++i) {
        string maillage, materiau; cin >> maillage >> materiau;
        int index=-1;
        for (int j=0;j<(int)groupes.size();++j)
            if (groupes[j].maillage==maillage && groupes[j].materiau==materiau) { index=j; break; }
        if (index==-1) groupes.push_back({maillage,materiau,1});
        else ++groupes[index].nombre;
    }
    long long ordresInstancies=0;
    if (groupes.empty()) cout << "AUCUN GROUPE\n";
    else for (const Groupe& g : groupes) {
        long long paquets=(g.nombre+M-1)/M;
        ordresInstancies+=paquets;
        cout << "GROUPE " << g.maillage << ' ' << g.materiau << ' ' << g.nombre << " ORDRES " << paquets << '\n';
    }
    long long unParUn=E*N, instancie=E*ordresInstancies;
    long long cpu1=unParUn*c, cpu2=instancie*c;
    cout << "UN_PAR_UN " << unParUn << " CPU " << cpu1 << '\n';
    cout << "INSTANCIE " << instancie << " CPU " << cpu2 << '\n';
    cout << "GAIN " << cpu1-cpu2 << '\n';
}
