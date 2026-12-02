#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int N;
    cin >> N;
    if (N == 0) {
        cout << "AUCUNE MESURE\n";
        return 0;
    }
    vector<long long> gpu, cpu, ordres, elimines, lots;
    for (int i = 0; i < N; ++i) {
        long long g, c, o, e, l;
        cin >> g >> c >> o >> e >> l;
        gpu.push_back(g); cpu.push_back(c); ordres.push_back(o);
        elimines.push_back(e); lots.push_back(l);
    }
    auto afficher = [](const string& nom, vector<long long> v) {
        sort(v.begin(), v.end());
        long long med = v[(v.size() - 1) / 2];
        cout << nom << " MEDIANE " << med << " MAX " << v.back() << '\n';
    };
    afficher("GPU", gpu); afficher("CPU", cpu); afficher("ORDRES", ordres);
    afficher("ELIMINES", elimines); afficher("LOTS", lots);
    sort(gpu.begin(), gpu.end()); sort(cpu.begin(), cpu.end());
    long long medGPU = gpu[(gpu.size() - 1) / 2];
    long long medCPU = cpu[(cpu.size() - 1) / 2];
    if (medGPU > medCPU) cout << "LIMITE CARTE\n";
    else if (medCPU > medGPU) cout << "LIMITE PROCESSEUR\n";
    else cout << "LIMITE EGALITE\n";
}
