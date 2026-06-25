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
  vector<long long> stack(n,0);
  for(long long &tmp:stack){
    cin>>tmp;
  }
  vector<long long> sum(n,0);
  sum[n-1]=stack[n-1];
  for(int i=n-2;i>-1;i--){
    sum[i]=sum[i+1]+stack[i];
  }
  vector<vector<long long>> dp(3,vector<long long>(n,LLONG_MAX));
  dp[0][n-1]=stack[n-1];
  dp[1][n-1]=stack[n-1]-1;
  dp[2][n-1]=max(stack[n-1]-(n-1),0LL);
  for(int i=n-2;i>-1;i--){
    dp[0][i]=stack[i]+dp[2][i+1];
    if(stack[i]>1) dp[1][i]=stack[i]-1+dp[0][i+1];
    else dp[1][i]=dp[1][i+1];
    if(stack[i]>i) dp[2][i]=stack[i]-i+dp[0][i+1];
    else dp[2][i]=dp[1][i+1];
    debug(dp[0]);
  }
  cout<<dp[0][0]<<"\n";
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

