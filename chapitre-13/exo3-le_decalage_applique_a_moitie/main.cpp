#include <iostream>
#include <string>
#include <vector>
using namespace std;
struct Object { string name, type; long long x,y,z; };
int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; if(!(cin>>n)) return 0;
    long long ox=0,oz=0;
    for(int i=0;i<n;++i){ long long dx,dz; cin>>dx>>dz; ox+=dx; oz+=dz; }
    long long tx,ty,tz; cin>>tx>>ty>>tz;
    int m; cin>>m; vector<Object> objects(m);
    for(auto &o:objects) cin>>o.name>>o.type>>o.x>>o.y>>o.z;
    cout<<"DECALAGE "<<ox<<' '<<oz<<'\n';
    if(m==0) cout<<"AUCUN OBJET\n";
    vector<string> detached;
    const long long cameraX=tx+ox, cameraY=ty, cameraZ=tz+oz;
    for(const auto&o:objects){
        long long justX=o.x, justY=o.y, justZ=o.z;
        if(o.type=="S"){ justX+=ox; justZ+=oz; }
        const long long jx=justX-cameraX, jy=justY-cameraY, jz=justZ-cameraZ;
        const long long mx=o.x-cameraX, my=o.y-cameraY, mz=o.z-cameraZ;
        cout<<o.name<<" JUSTE "<<jx<<' '<<jy<<' '<<jz<<" MOITIE "<<mx<<' '<<my<<' '<<mz<<'\n';
        if(jx!=mx || jy!=my || jz!=mz) detached.push_back(o.name);
    }
    cout<<"DECROCHES";
    if(detached.empty()) cout<<" AUCUN";
    else for(const auto&name:detached) cout<<' '<<name;
    cout<<'\n';
}
