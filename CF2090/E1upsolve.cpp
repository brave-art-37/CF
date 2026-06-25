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
  int n,k;cin>>n>>k;
  vector<int> a(n,0),b(n,0);
  for(int &x:a){cin>>x;}
  for(int &y:b){cin>>y;}
  vector<int> c(2*n,0);
  for(int i=0;i<n;i++){
    if(i==0) c[i]=a[i]-b[i];
    else c[i]=a[i]-b[i]+c[i-1];
  }
  for(int i=n;i<2*n;i++){
    c[i]=c[i-n];
  }
  c[n]+=c[n-1];
  debug(c);
  vector<int> stack;
  vector<int> d(2*n,0);
  for(int i=0;i<2*n;i++){
    if(c[i]<0) d[i]=i;
    if(!stack.empty()){
      int top=stack.back();
      while(c[i]<=c[top]){
        d[top]=i;
        stack.pop_back();
        if(stack.empty()) break;
        top=stack.back();
      }
    }
    stack.push_back(i);
  }
  debug(d);
  int maxi=0;
  for(int i=0;i<n;i++){
    maxi=max(maxi,(d[i]-i+n)%n);
  }
  cout<<maxi<<"\n";
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

