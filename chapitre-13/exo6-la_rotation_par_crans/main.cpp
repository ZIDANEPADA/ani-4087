#include <cstdlib>
#include <iostream>
using namespace std;
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    long long S,C;int n;if(!(cin>>S>>C>>n))return 0;
    bool armed=false;long long yaw=0;int snaps=0,unarmed=0;
    for(int i=1;i<=n;++i){long long a;cin>>a;long long pivot=0;
        if(!armed && llabs(a)>S){pivot=(a>0?C:-C);armed=true;++snaps;}
        else if(armed && 2*llabs(a)<S) armed=false;
        if(llabs(a)>S)++unarmed;
        yaw+=pivot;long long normalized=((yaw%360)+360)%360;
        cout<<i<<' '<<pivot<<' '<<normalized<<'\n';
    }
    if(n==0)cout<<"AUCUNE IMAGE\n";
    cout<<"CRANS "<<snaps<<" SANS_ARMEMENT "<<unarmed<<'\n';
}
