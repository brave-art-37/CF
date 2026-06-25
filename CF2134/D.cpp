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
  vector<int> a(n+1,0);
  vector<int> j(n+1,0);
  cout<<"throw "<<n-1<<endl;
  cin>>j[n-1]; a[n-1]=3-j[n-1];
  cout<<"swap "<<n-1<<endl;
  cout<<"throw "<<n-1<<endl;
  cin>>j[n];a[n]=3-j[n];
  j[n]=1;
  j[n-1]=3-a[n];
  if(n>2){
    for(int i=n-2;i>0;i--){
      cout<<"throw "<<i<<endl;
      cin>>j[i];
      if(j[i]==j[i+2]+1) {
        if(a[i+1]==1) a[i]=2;
        else{
          cout<<"swap "<<i<<endl;
          cout<<"throw "<<i<<endl;
          int tmp;cin>>tmp;
          if(tmp==j[i]) a[i]=2;
          else a[i]=1;
          cout<<"swap "<<i<<endl;
        }
      }
      else a[i]=1;
    }
  }
  cout<<"! ";
  for(int i=1;i<n+1;i++){
    cout<<a[i]<<' ';
  }
  cout<<endl;
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

