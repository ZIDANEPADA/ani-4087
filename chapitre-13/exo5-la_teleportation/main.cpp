#include <cstdlib>
#include <iostream>
using namespace std;
int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr);
    long long L,px,pz; int n; if(!(cin>>L>>px>>pz>>n)) return 0;
    bool held=false, lastValid=false; long long aimX=0,aimZ=0; int jumps=0;
    for(int i=1;i<=n;++i){
        int g; long long ox,oy,oz,dx,dy,dz; cin>>g>>ox>>oy>>oz>>dx>>dy>>dz;
        if(g==1){
            held=true; lastValid=false;
            if(dy<0){
                const long long x=ox+dx*oy/(-dy), z=oz+dz*oy/(-dy);
                if(x>=-L && x<=L && z>=-L && z<=L){lastValid=true;aimX=x;aimZ=z;cout<<i<<" VISE "<<x<<' '<<z<<'\n';}
                else cout<<i<<" VISE HORS\n";
            }else cout<<i<<" VISE HORS\n";
        }else{
            if(held){
                if(lastValid){px=aimX;pz=aimZ;++jumps;cout<<i<<" SAUT "<<px<<' '<<pz<<'\n';}
                else cout<<i<<" ANNULE\n";
            }
            held=false;lastValid=false;
        }
    }
    cout<<"POSITION "<<px<<' '<<pz<<'\n'<<"SAUTS "<<jumps<<'\n';
}
