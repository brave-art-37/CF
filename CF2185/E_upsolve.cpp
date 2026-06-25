#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

void solve(){
  ll n,m,k;cin>>n>>m>>k;
  vector<ll> rob(n);
  for(int i=0;i<n;i++) cin>>rob[i];
  sort(rob.begin(),rob.end());
  vector<ll> spk;
  spk.push_back(LLONG_MIN/2);
  spk.push_back(LLONG_MAX/2);
  for(int i=0;i<m;i++) { ll tmp; cin>>tmp; spk.push_back(tmp); }
  sort(spk.begin(),spk.end());

  string s;cin>>s;
  vector<ll> rmax(k);
  vector<ll> lmax(k);
  ll curr=0;

  for(int i=0;i<k;i++){
    curr+=((s[i]=='R')-(s[i]=='L'));
    if(i==0) rmax[0]=max(0LL,curr), lmax[0]=max(0LL,-curr);
    else rmax[i]=max(rmax[i-1],curr), lmax[i]=max(lmax[i-1],-curr);
  }

  vector<ll> alive_diff(k+1);

  int r=0;
  for(ll x:rob){
    while(r<m+2 && spk[r]<x) r++;
    int l=r-1;
    auto itr=lower_bound(rmax.begin(),rmax.end(),spk[r]-x);
    auto itl=lower_bound(lmax.begin(),lmax.end(),x-spk[l]);
    ll die=min(itr-rmax.begin(),itl-lmax.begin());

    alive_diff[0]++;
    alive_diff[die]--;
  }

  vector<ll> alive(k);
  alive[0]=alive_diff[0];
  for(int i=1;i<k;i++){
    alive[i]=alive[i-1]+alive_diff[i];
  }
  for(ll ans:alive) cout<<ans<<' ';cout<<"\n";

  cerr<<"rob: ";for(ll num:rob) cerr<<num<<' ';cerr<<"\n";
  cerr<<"spk: ";for(ll num:spk) cerr<<num<<' ';cerr<<"\n";
  cerr<<"rmax: ";for(ll num:rmax) cerr<<num<<' ';cerr<<"\n";
  cerr<<"lmax: ";for(ll num:lmax) cerr<<num<<' ';cerr<<"\n";
  cerr<<"alive_diff: ";for(ll num:alive_diff) cerr<<num<<' ';cerr<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}
