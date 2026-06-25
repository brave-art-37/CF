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
  if(n==1){int a;cin>>a;cout<<0<<endl;return;}
  else if(n==2){
    int x,y;cin>>x>>y;
    if((x+y)%2==0) cout<<0;
    else cout<<1;
    cout<<endl;
    return;
  }
  vector<int> odd, even;
  vector<int> nos;
  for(int i=0;i<n;i++){
    int tmp;cin>>tmp;
    nos.push_back(tmp);
  }
  sort(nos.begin(),nos.end());
  for(int i=0;i<n;i++){
    if(nos[i]&1) odd.push_back(i);
    else even.push_back(i);
  }
  sort(odd.begin(),odd.end());
  sort(even.begin(),even.end());
  debug(odd);debug(even);
  if(odd.size()<2) cout<<n-1+even[0]-even[even.size()-1];
  else if(even.size()<2) cout<<n-1+odd[0]-odd[odd.size()-1];
  else cout<<n-1+min(odd[0]-odd[odd.size()-1],even[0]-even[even.size()-1]);
      cout<<endl;
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

