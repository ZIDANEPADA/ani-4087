#include <algorithm>
#include <iostream>
using namespace std;
long long ceilDiv(long long a,long long b){return (a+b-1)/b;}
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    long long vmax,F,Pf,Po,hz;int n;if(!(cin>>vmax>>F>>Pf>>Po>>hz>>n))return 0;
    long long c=0,mx=0,dark=0;
    for(int i=1;i<=n;++i){long long speed;cin>>speed;speed=min(speed,vmax);long long target=F*speed/vmax;
        if(target>c)c=min(target,c+Pf);else if(target<c)c=max(target,c-Po);
        mx=max(mx,c);if(c>0)++dark;
        cout<<i<<' '<<target<<' '<<c<<'\n';
    }
    long long closeN=ceilDiv(F,Pf),openN=ceilDiv(F,Po);
    cout<<"FERMETURE "<<closeN<<" IMAGES "<<closeN*1000/hz<<" MS\n";
    cout<<"OUVERTURE "<<openN<<" IMAGES "<<openN*1000/hz<<" MS\n";
    cout<<"MAX "<<mx<<" IMAGES_ASSOMBRIES "<<dark<<'\n';
}
