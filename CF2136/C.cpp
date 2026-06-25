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
  int n;cin>>n;
  vector<int> nos(n,0);
  for(int &x:nos){cin>>x;}
  vector<pair<int,int>> neats;
  int streak=1;
  for(int i=1;i<n;i++){
    if(nos[i]==1){
      if(streak!=0) neats.push_back(make_pair(nos[i-1],streak));
      neats.push_back(make_pair(1,1));
      streak=0;
    }
    else if(nos[i]==nos[i-1]){ 
      streak++;
      if(streak==nos[i]) {neats.push_back(make_pair(nos[i],streak));streak=0;nos[i]=0;}
    }
    else{
      if(streak!=0) neats.push_back(make_pair(nos[i-1],streak));
      streak=1;
    }
  }
  neats.push_back(make_pair(nos[n-1],streak));

  //debug(neats);
  int count=0;
  for(int i=0;i<n;i++){
    if(neats[i].first==neats[i].second) count++;
  }
  cout<<count<<"\n";
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

