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
  int n,m;cin>>n>>m;
  vector<set<int>> sets;
  set<int> all;
  for(int i=1;i<=m;i++){
    all.insert(i);
  }
  for(int i=0;i<n;i++){
    set<int> tmp;
    int l;cin>>l;
    while(l--){
      int no;cin>>no;
      tmp.insert(no);
    }
    sets.push_back(tmp);
  }
  set<int> ans;
  for(int i=0;i<n;i++){
    for(int no:sets[i]){
      ans.insert(no);
    }
  }
  if(ans!=all){
    cout<<"NO\n";return;
  }
  int count=0;
  for(int j=0;j<n;j++){
    set<int> part;
    for(int i=0;i<n;i++){
      if(i==j) continue;
      for(int no:sets[i]){
        part.insert(no);
      }
    }
    count+=(part==all);
  }
  if(count<2){
    cout<<"NO\n";
  }
  else{
    cout<<"YES\n";
  }
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

