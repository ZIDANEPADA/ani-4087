#include <iostream>
#include <string>
#include <vector>
using namespace std;
int main() {
    string type; long long W,H; cin >> type >> W >> H;
    if (type=="SIM") W/=2;
    long long a,b,T; cin >> a >> b >> T;
    int N; cin >> N;
    vector<int> echelles(N); for (int& s:echelles) cin >> s;
    cout << "RECOMMANDE " << W << ' ' << H << '\n';
    int meilleure=-1;
    for (int s:echelles) {
        if (s<20) s=20; if (s>200) s=200;
        long long w=W*s/100, h=H*s/100;
        if (w<64) w=64; if (h<64) h=64;
        long long p=w*h, gpu=a+b*p/1000000;
        string verdict=(gpu<=T)?"OK":"TROP";
        if (gpu<=T && (meilleure==-1 || s>meilleure)) meilleure=s;
        cout << s << ' ' << w << ' ' << h << ' ' << p << ' ' << gpu << ' ' << verdict << '\n';
    }
    if (meilleure==-1) cout << "MEILLEURE AUCUNE\n";
    else cout << "MEILLEURE " << meilleure << '\n';
}
