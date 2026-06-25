#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
/*-----------------DEBUG----------------------------*/
#ifndef ONLINE_JUDGE
#define debug(x)       \
    cerr << #x << " "; \
    _print(x);         \
    cerr << endl;
#else
#define debug(x)
#endif
void _print(long long t) { cerr << t; }
void _print(int t) { cerr << t; }
void _print(string t) { cerr << t; }
void _print(char t) { cerr << t; }
void _print(long double t) { cerr << t; }
void _print(double t) { cerr << t; }
void _print(unsigned long long t) { cerr << t; }
template <class T, class V>
void _print(pair<T, V> p);
template <class T>
void _print(vector<T> v);
template <class T>
void _print(set<T> v);
template <class T, class V>
void _print(map<T, V> v);
template <class T>
void _print(multiset<T> v);
template <class T, class V>
void _print(pair<T, V> p){cerr << "{";_print(p.first);cerr << ",";_print(p.second);cerr << "}";}
template <class T>
void _print(vector<T> v){cerr << "[ ";for (T i : v){_print(i);cerr << " ";}cerr << "]";}
template <class T>
void _print(set<T> v){cerr << "[ ";for (T i : v){_print(i);cerr << " ";}cerr << "]";}
template <class T>
void _print(multiset<T> v){cerr << "[ ";for (T i : v){_print(i);cerr << " ";}cerr << "]";}
template <class T, class V>
void _print(map<T, V> v)
{cerr << "[ ";for (auto i : v){_print(i);cerr << " ";}cerr << "]";}
/*------------------CODE-----------------------------*/

vector<pair<int,int>> pos={make_pair(1,1),make_pair(1,2),make_pair(2,1),make_pair(2,2)};

pair<int,int> tell(int tab, int n){
  int k=0;
  while(tab>(k+1)*(k+2)/2-1 && k<n){
    k++;
  }
  int i=(k+1)*(k+2)/2-tab-1;
  pair<int,int> loc=make_pair(3*(k-i),3*i);
  return loc;
}
void solve(){
  int n;cin>>n;
  vector<int> sit(n,0);
  vector<int> nus(n,1);
  vector<int> vac(n,1);
  vector<pair<int,int>> ans;
  for(int i=0;i<n;i++){
    int tmp;cin>>tmp;
    if(tmp==0){
      auto it=lower_bound(nus.begin(),nus.end(),1);
      int tab=it-nus.begin();
      pair<int,int> loc=tell(tab,n);
      loc.first+=pos[0].first;
      loc.second+=pos[0].second;
      ans.push_back(loc);
      sit[tab]++;
      nus[tab]=0;
    }
    else{
      auto it=lower_bound(vac.begin(),vac.end(),1);
      int tab=it-vac.begin();
      pair<int,int> loc=tell(tab,n);
      loc.first+=pos[sit[tab]].first;
      loc.second+=pos[sit[tab]].second;
      ans.push_back(loc);
      sit[tab]++;
      if(sit[tab]==4) vac[tab]=0;
      nus[tab]=0;
    }
  }
  for(pair<int,int> p:ans){
    cout<<p.first<<' '<<p.second<<"\n";
  }
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

