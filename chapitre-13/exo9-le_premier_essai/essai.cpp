#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;
struct Move{long long t;string kind;};struct Sign{long long t;string kind;};
string risk(const string&k){if(k=="TETE"||k=="MARCHE")return "NUL";if(k=="CONSTANTE")return "FAIBLE";if(k=="ACCELERE"||k=="VERTICAL")return "FORT";if(k=="ROTATION"||k=="SUBI")return "TRES_FORT";return "INCONNU";}
int main(){ios::sync_with_stdio(false);cin.tie(nullptr);long long T;int n;if(!(cin>>T>>n))return 0;vector<Move> moves;vector<Sign> signs;
 for(int i=0;i<n;++i){string type;long long t;string kind;cin>>type>>t>>kind;if(type=="MOUVEMENT")moves.push_back({t,kind});else if(type=="SIGNE")signs.push_back({t,kind});}
 if(moves.empty())cout<<"SEGMENT AUCUN\n";
 for(size_t i=0;i<moves.size();++i){long long end=(i+1<moves.size()?moves[i+1].t:T);cout<<"SEGMENT "<<moves[i].t<<' '<<end<<' '<<moves[i].kind<<' '<<risk(moves[i].kind)<<'\n';}
 long long stop=T;string first="AUCUN";if(!signs.empty()){auto it=min_element(signs.begin(),signs.end(),[](const Sign&a,const Sign&b){return a.t<b.t;});stop=it->t;first=to_string(it->t)+" "+it->kind;}
 cout<<"PREMIER_SIGNE "<<first<<'\n'<<"ARRET "<<stop<<'\n';
 long long conflict=0;for(size_t i=0;i<moves.size();++i){long long end=(i+1<moves.size()?moves[i+1].t:T);string r=risk(moves[i].kind);if(r=="FORT"||r=="TRES_FORT")conflict+=max(0LL,min(end,stop)-moves[i].t);}
 cout<<"CONFLIT "<<conflict<<'\n'<<"DE_TROP "<<max(0LL,T-stop)<<'\n';
}
