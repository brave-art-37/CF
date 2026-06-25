#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  vector<int> nos(n+1);
  int isit=1;
  for(int i=1;i<=n;i++){
    cin>>nos[i];
    if(nos[i]%i==0) isit&=(__builtin_popcount(nos[i]/i)==1);
    else if(i%nos[i]==0) isit&=(__builtin_popcount(i/nos[i])==1);
    else isit=0;
  }
  if(isit) cout<<"YES\n";
  else cout<<"NO\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

