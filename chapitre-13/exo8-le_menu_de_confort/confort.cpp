#include <iostream>
#include <string>
#include <vector>
#include <sstream>
using namespace std;
bool digits(const string&s){if(s.empty())return false;for(char c:s)if(c<'0'||c>'9')return false;return true;}
int main(){ios::sync_with_stdio(false);cin.tie(nullptr);int n;if(!(cin>>n))return 0;string line;getline(cin,line);
 string deplacement="teleportation",rotation="crans",angle="30",vignettage="modere",vitesse="2500";
 bool sd=false,sr=false,sa=false,sv=false,ss=false;vector<string> refused,unknown;
 for(int i=0;i<n;++i){getline(cin,line);istringstream in(line);string key,val;if(!(in>>key>>val))continue;
  if(key=="deplacement"){if(val=="teleportation"||val=="continu"){deplacement=val;sd=true;}else refused.push_back(key);}
  else if(key=="rotation"){if(val=="crans"||val=="continue"){rotation=val;sr=true;}else refused.push_back(key);}
  else if(key=="angle"){if(digits(val)&&stoi(val)>=15&&stoi(val)<=90){angle=val;sa=true;}else refused.push_back(key);}
  else if(key=="vignettage"){if(val=="aucun"||val=="leger"||val=="modere"||val=="fort"){vignettage=val;sv=true;}else refused.push_back(key);}
  else if(key=="vitesse"){if(digits(val)&&stoll(val)>=1000&&stoll(val)<=3000){vitesse=val;ss=true;}else refused.push_back(key);}
  else unknown.push_back(key);
 }
 cout<<"deplacement "<<deplacement<<' '<<(sd?"CHOISI":"DEFAUT")<<'\n';
 cout<<"rotation "<<rotation<<' '<<(sr?"CHOISI":"DEFAUT")<<'\n';
 cout<<"angle "<<angle<<' '<<(sa?"CHOISI":"DEFAUT")<<'\n';
 cout<<"vignettage "<<vignettage<<' '<<(sv?"CHOISI":"DEFAUT")<<'\n';
 cout<<"vitesse "<<vitesse<<' '<<(ss?"CHOISI":"DEFAUT")<<'\n';
 cout<<"acceleration aucune FIXE\nvertical jamais FIXE\nREFUSES";for(auto&s:refused)cout<<' '<<s;if(refused.empty())cout<<" AUCUN";cout<<'\n';
 cout<<"INCONNUES";for(auto&s:unknown)cout<<' '<<s;if(unknown.empty())cout<<" AUCUNE";cout<<'\n';
}
