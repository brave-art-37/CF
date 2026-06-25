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

int ans(int m, int n, int a, int b, int count){
  //debug(n);debug(m);debug(a);debug(b);debug(" ");
  if((m==1 && n==1)||(n<1 || m<1)) return count;
  if((m==1 && n==2)||(n==1 && m==2)) return count+1;
  if(m==2 && n==2) return count+2;
  int ans1=INT_MAX,ans2=INT_MAX;
  if(m>1){
    if(a<m+1-a) ans1=ans(a,n,(a+1)/2,(n+1)/2,count+1);
    else ans1=ans(m+1-a,n,(m+2-a)/2,(n+1)/2,count+1);
  }
  if(n>1){
    if(b<n+1-b) ans2=ans(m,b,(m+1)/2,(b+1)/2,count+1);
    else ans2=ans(m,n+1-b,(m+1)/2,(n+2-b)/2,count+1);
  }
  return min(ans1,ans2);
}

void solve(){
  int n,m,a,b;cin>>n>>m>>a>>b;
  cout<<ans(m,n,b,a,0)<<"\n";
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

