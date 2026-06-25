#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n,m;cin>>n>>m;
  vector<int> nos(n);
  int curr=1,maxi=1;
  for(int i=0;i<n;i++){
    cin>>nos[i];
    if(i==0) continue;

    if(nos[i]==nos[i-1]) curr++;
    else { maxi=max(curr,maxi); curr=1; }

    //cerr<<curr<<' '<<maxi<<"\n";
  }
  maxi=max(maxi,curr);
  //cerr<<maxi<<' '<<m<<"\n";
  if(maxi>=m) cout<<"NO\n";
  else cout<<"YES\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

