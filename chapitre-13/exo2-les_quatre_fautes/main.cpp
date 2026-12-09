#include <cmath>
#include <iostream>
using namespace std;
constexpr double PI = 3.14159265358979323846;
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    double v; int n; if (!(cin >> v >> n)) return 0;
    int plonge=0, monte=0, lent=0, roule=0, garde=0;
    for (int i=0;i<n;++i) {
        double y,p,r; cin >> y >> p >> r;
        y*=PI/180.0; p*=PI/180.0; r*=PI/180.0;
        const double fx=-cos(p)*sin(y), fy=sin(p), fz=-cos(p)*cos(y);
        const double ry=sin(r)*cos(p);
        const long long vertical=llround(v*fy);
        const long long horizontal=llround(v*hypot(fx,fz));
        const long long lateral=llround(v*ry);
        if (vertical<0) ++plonge; else if (vertical>0) ++monte;
        if (horizontal<v) ++lent;
        if (lateral!=0) ++roule;
        if (hypot(fx,fz)<=0.0001) ++garde;
    }
    if (n==0) cout << "AUCUNE POSE\n";
    cout << "PLONGE "<<plonge<<" MONTE "<<monte<<" LENT "<<lent<<" ROULE "<<roule<<" GARDE "<<garde<<'\n';
}
