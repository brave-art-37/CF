#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

void solve(){
  int n;cin>>n;
  vector<ll> health(n);
  vector<ll> attack(n);
  for(int i=0;i<n;i++) { cin>>attack[i], health[i]=attack[i]; }

  int q;cin>>q;
  while(q--){
    int a,b;cin>>a>>b;a--,b--;
    health[b]=max(0LL,health[b]-attack[a]);
    health[a]=max(0LL,health[a]-attack[b]);

    for(ll num:health) cout<<num<<' ';cout<<"\n";
  }
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  //cin >> t;
  while (t--){solve();}}

