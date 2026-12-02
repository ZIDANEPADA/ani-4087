#include <iostream>
#include <vector>
using namespace std;
struct Objet { long long x, z, hx, hz; };
struct Vue { long long cx, cz; int k; };
struct Point { long long x, z; };
Point tourner(long long x, long long z, int k) {
    if (k == 0) return {x, z};
    if (k == 1) return {z, -x};
    if (k == 2) return {-x, -z};
    return {-z, x};
}
bool elimine(const Objet& o, const Vue& v, long long F, bool oubli) {
    long long cx = oubli ? 0 : o.x, cz = oubli ? 0 : o.z;
    Point coins[4] = {{cx-o.hx,cz-o.hz},{cx-o.hx,cz+o.hz},
                      {cx+o.hx,cz-o.hz},{cx+o.hx,cz+o.hz}};
    bool droite=true, gauche=true, fond=true;
    for (Point p : coins) {
        Point q = tourner(p.x-v.cx, p.z-v.cz, v.k);
        if (q.x + q.z <= 0) droite=false;
        if (q.z - q.x <= 0) gauche=false;
        if (q.z >= -F) fond=false;
    }
    return droite || gauche || fond;
}
int main() {
    long long F; int V; cin >> F >> V;
    vector<Vue> vues(V);
    for (int i=0;i<V;++i) cin >> vues[i].cx >> vues[i].cz >> vues[i].k;
    int N; cin >> N;
    vector<Objet> objets(N);
    for (int i=0;i<N;++i) cin >> objets[i].x >> objets[i].z >> objets[i].hx >> objets[i].hz;
    if (V==0) { cout << "AUCUNE VUE\n"; return 0; }
    for (int i=0;i<V;++i) {
        int ej=0, eo=0;
        for (const Objet& o : objets) {
            if (elimine(o,vues[i],F,false)) ++ej;
            if (elimine(o,vues[i],F,true)) ++eo;
        }
        cout << "VUE " << i+1 << " JUSTE ELIMINES " << ej << " DESSINES " << N-ej << '\n';
        cout << "VUE " << i+1 << " OUBLI ELIMINES " << eo << " DESSINES " << N-eo << '\n';
    }
}
