#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

void solve(){
  ll n;cin>>n;
  ll M=450;
  vector<set<ll>> idx(M);
  vector<ll> nos(n+1);
  for(ll i=1;i<n+1;i++){
    cin>>nos[i];
    if(nos[i]>=M) continue;
    idx[nos[i]].insert(i);
   }

  ll count=0;

  for(ll i=1;i<n+1;i++){
    if(nos[i]<M) continue;

    for(ll j=i+nos[i];j<n+1;j+=nos[i]){
      count+=(nos[i]*nos[j]==(j-i));
    }
  }

  for(ll j=1;j<n+1;j++){
    if(nos[j]<M) continue;

    for(ll i=j-nos[j];i>0;i-=nos[j]){
      count+=(nos[i]<M && nos[i]*nos[j]==(i-j));
    }
  }

  for(ll ai=1;ai<=M;ai++){
    if(idx[ai].empty()) continue;
    for(ll aj=1;ai*aj<=n;aj++){
      for(ll i:idx[ai]) count+=(aj==nos[i+ai*aj]);
    }
  }
  cout<<count<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  //cin >> t;
  while (t--){solve();}}

