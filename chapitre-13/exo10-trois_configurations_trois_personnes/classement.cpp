#include <algorithm>
#include <iostream>
#include <map>
#include <string>
#include <vector>
using namespace std;
struct Person{string name;vector<pair<string,int>> scores;vector<string> ranking;};
int main(){ios::sync_with_stdio(false);cin.tie(nullptr);int P,C;if(!(cin>>P>>C))return 0;vector<string> configs(C);for(auto&x:configs)cin>>x;vector<Person> people(P);map<string,long long> totals;vector<long long> passage(C,0);
 for(auto&person:people){cin>>person.name;for(int j=0;j<C;++j){string config;int note;cin>>config>>note;person.scores.push_back({config,note});totals[config]+=note;}
  auto sorted=person.scores;stable_sort(sorted.begin(),sorted.end(),[](auto&a,auto&b){return a.second>b.second;});for(auto&x:sorted)person.ranking.push_back(x.first);
  for(int j=0;j<C;++j)passage[j]+=sorted[j].second;
 }
 for(auto&p:people){cout<<p.name;for(auto&c:p.ranking)cout<<' '<<c;cout<<'\n';}
 bool identical=true;for(int i=1;i<P;++i)if(people[i].ranking!=people[0].ranking)identical=false;cout<<"IDENTIQUES "<<(identical?"OUI":"NON")<<'\n';
 for(const auto&c:configs)cout<<"MOYENNE "<<c<<' '<<(P?totals[c]*10/P:0)<<'\n';
 for(int j=0;j<C;++j)cout<<"PASSAGE "<<j+1<<' '<<(P?passage[j]*10/P:0)<<'\n';
 string first="AUCUNE",second="AUCUNE";if(P>0&&C>0){first=people[0].ranking[0];bool ok=true;for(auto&p:people)if(p.ranking[0]!=first)ok=false;if(!ok)first="AUCUNE";}
 if(P>0&&C>1){second=people[0].ranking[1];bool ok=true;for(auto&p:people)if(p.ranking[1]!=second)ok=false;if(!ok)second="AUCUNE";}
 cout<<"PREMIER_PARTOUT "<<first<<'\n'<<"SECOND_PARTOUT "<<second<<'\n';
}
