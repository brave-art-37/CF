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
  set<int> odd;
  set<int> even;
  vector<int> nos;
  for(int i=0;i<n;i++){
    int tmp;cin>>tmp;
    if(tmp%2==0) even.insert(tmp);
    else odd.insert(tmp);
    nos.push_back(tmp);
  }
  if(odd.size()==0){
    if(even.size()==1) cout<<"NO\n";
    else{
      cout<<"YES\n";
      int emaxi=*(--even.end());
      for(int i=0;i<n;i++){
        if(nos[i]==emaxi) cout<<1<<' ';
        else cout<<2<<' ';
      }
      cout<<"\n";
    }
  }
  else if(even.size()==0){
    if(odd.size()==1) cout<<"NO\n";
    else{
      cout<<"YES\n";
      int omaxi=*(--odd.end());
      for(int i=0;i<n;i++){
        if(nos[i]==omaxi) cout<<1<<' ';
        else cout<<2<<' ';
      }
      cout<<"\n";
    }
  }
  else{
    cout<<"YES\n";
    for(int i=0;i<n;i++){
      if(nos[i]%2==0) cout<<1<<' ';
      else cout<<2<<' ';
    }
    cout<<"\n";
  }
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

