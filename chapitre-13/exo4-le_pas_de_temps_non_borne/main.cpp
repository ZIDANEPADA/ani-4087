#include <cstdlib>
#include <iostream>
using namespace std;
int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr);
    long long v,B,D,t0; int n;
    if(!(cin>>v>>B>>D>>t0>>n)) return 0;
    long long previous=t0, freeDistance=0, boundedDistance=0;
    long long freeMax=-1,boundedMax=-1; int freeImage=0,boundedImage=0,replaced=0;
    for(int i=1;i<=n;++i){
        long long t,p; cin>>t>>p; long long dt=t-previous; previous=t;
        long long d1=v*dt*p; freeDistance+=d1;
        long long a1=llabs(d1); if(a1>freeMax){freeMax=a1;freeImage=i;}
        long long effective=dt;
        if(dt<0 || dt>B){effective=D;++replaced;}
        long long d2=v*effective*p; boundedDistance+=d2;
        long long a2=llabs(d2); if(a2>boundedMax){boundedMax=a2;boundedImage=i;}
    }
    if(n==0){cout<<"AUCUNE IMAGE\n";return 0;}
    cout<<"SANS_BORNE DISTANCE "<<freeDistance<<" SAUT "<<freeMax<<" IMAGE "<<(freeMax==0?0:freeImage)<<'\n';
    cout<<"AVEC_BORNE DISTANCE "<<boundedDistance<<" SAUT "<<boundedMax<<" IMAGE "<<(boundedMax==0?0:boundedImage)<<'\n';
    cout<<"REMPLACES "<<replaced<<'\n';
}
