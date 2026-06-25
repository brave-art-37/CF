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

void solve(){
  int n,y;cin>>n>>y;
  vector<long long> nos(n);
  map<long long,int> p;
  for(long long &x:nos){
    cin>>x;
    if(p.find(x)!=p.end()) p[x]++;
    else p[x]=1;
  }
  sort(nos.begin(),nos.end());
  //long long r=max({3LL,(nos[n/2]+nos[0]-1)/nos[0],(nos[n-1]+nos[n/2]-1)/nos[n/2]});
  long long r=max({3LL,(nos[n]+nos[0]-1)/nos[0]});
  //debug(nos);
  long long maxi=LLONG_MIN;
  for(int k=2;k<=r;k++){
    //debug(k);
    long long inc=0;
    map<long long,int> tmp=p;
    for(int i=0;i<n;i++){
      long long h=1LL*(nos[i]+1LL*(k-1))/k;
      if(tmp.find(h)==tmp.end() || tmp[h]==0) inc-=y;
      else tmp[h]--;
      inc+=h;
      //debug(inc);
    }
    maxi=max(maxi,inc);
  }
  cout<<maxi<<"\n";
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

