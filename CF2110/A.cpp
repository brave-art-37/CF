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
  if(n==1) {cout<<0<<endl;return;}
  else if(n==2) {cout<<1<<endl;return;}
  vector<int> nos;
  for(int i=0;i<n;i++){
    int tmp;cin>>tmp;
    nos.push_back(tmp);
  }
  sort(nos.begin(),nos.end());
  int max_even=n, max_odd=n, min_even=-1, min_odd=-1;
  for(int i=0;i<n;i++){
    if(nos[i]%2==0){
      min_even=i;
      break;
    }
  }
  for(int i=0;i<n;i++){
    if(nos[i]%2==1){
      min_odd=i;
      break;
    }
  }
  for(int i=n-1;i>-1;i--){
    if(nos[i]%2==0){
      max_even=i;
      break;
    }
  }
  for(int i=n-1;i>-1;i--){
    if(nos[i]%2==1){
      max_odd=i;
      break;
    }
  }
  debug(nos);
  debug(max_even);debug(max_odd);debug(min_even);debug(min_odd);
  if(max_even==min_even || min_even==-1) cout<<min_odd+(n-1-max_odd);
  else if(max_odd==min_odd || min_odd==-1) cout<<min_even+(n-1-max_even);
  else cout<<min(min_odd-max_odd,min_even-max_even)+n-1;
  cout<<endl;
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

