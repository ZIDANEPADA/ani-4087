#include <iostream>
#include <string>
using namespace std;

int main() {
    long long v, dt, T; cin >> v >> dt >> T;
    int N; cin >> N;
    long long attendue = T * v * dt;
    cout << "ATTENDUE " << attendue << '\n';
    int fausses = 0;
    for (int i = 1; i <= N; ++i) {
        int E, K; string D; cin >> E >> D >> K;
        long long u = (D == "DEHORS") ? 1 : E;
        long long position = T * u * v * dt / K;
        string verdict;
        if (u == K) verdict = "JUSTE";
        else if (u > K) verdict = "TROP_VITE";
        else verdict = "TROP_LENT";
        if (verdict != "JUSTE") ++fausses;
        cout << i << " MAJ " << u << " POSITION " << position << ' ' << verdict << '\n';
    }
    cout << "FAUSSES " << fausses << '\n';
}
