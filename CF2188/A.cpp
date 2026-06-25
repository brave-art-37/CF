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
  for(int i=n;i>0;i--){
    if(i==n) nos[i]=n;
    else nos[i]=nos[i+1]+i*(((n-i)&1)*(-1)+((n-i+1)&1));
  }
  for(int i=1;i<n+1;i++) cout<<nos[i]<<' ';cout<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

