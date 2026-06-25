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

bool comp(bitset<100000> a, bitset<100000> b){
  return (a.count()>b.count());
}

void solve(){
  int n,m;cin>>n>>m;
  vector<bitset<100000>> mat(n,bitset<100000>(0));
  bitset<100000> k(0);
  for(int i=0;i<m;i++){
    k.set(i);
  }
  for(int i=0;i<n;i++){
    int l;cin>>l;
    for(int j=0;j<l;j++){
      int tmp;cin>>tmp;
      mat[i].set(tmp-1);
    }
  }
  //debug(freq);debug(mat);
  bitset<100000> one(0);
  for(int i=0;i<n;i++){
    one|=mat[i];
  }
  //cout<<"one "<<one<<"\n";
  int isit=((one&k)==k);
  int count=0;
  sort(mat.begin(),mat.end(),comp);
  for(int i=0;i<n;i++){
    bitset<100000> two(0);
    for(int j=0;j<n;j++){
      if(j==i) continue;
      two|=mat[j];
    }
    //cout<<"two "<<two<<"\n";
    count+=((two&k)==k);
    if(count>1) break;
  }
  //debug(count);debug(isit);
  if(count>1 && isit) cout<<"YES\n";
  else cout<<"NO\n";
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}


