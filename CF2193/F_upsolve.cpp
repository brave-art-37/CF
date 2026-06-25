#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

void print(vector<vector<ll>> &arr){
  cerr<<"dp="<<"\n";
  for(int i=0;i<arr.size();i++) cerr<<arr[i][0]<<' ';cerr<<"\n";
  for(int i=0;i<arr.size();i++) cerr<<arr[i][1]<<' ';cerr<<"\n";
}

void solve(){
  ll n,Ax,Ay,Bx,By;cin>>n>>Ax>>Ay>>Bx>>By;
  vector<pair<ll,ll>> data(n+2);
  for(int i=0;i<n;i++) cin>>data[i].first;
  for(int i=0;i<n;i++) cin>>data[i].second;
  data[n]={Ax,Ay}; data[n+1]={Bx,By};
  sort(data.begin(),data.end());

  ll j=1;
  map<ll,ll> compress;
  compress[data[0].first]=0;
  for(int i=1;i<n+2;i++){
    if(data[i].first==data[i-1].first) continue;
    compress[data[i].first]=j;
    j++;
  }
  ll m=j;

  cerr<<"compress= ";for(auto p:compress) cerr<<p.first<<":"<<p.second<<", ";cerr<<"\n";

  vector<ll> maxi(m);
  vector<ll> mini(m,INT_MAX);
  for(int i=0;i<n+2;i++){
    ll idx=compress[data[i].first];
    maxi[idx]=max(maxi[idx],data[i].second);
    mini[idx]=min(mini[idx],data[i].second);
  }

  cerr<<"maxi=";for(int i=0;i<m;i++) cerr<<maxi[i]<<' ';cerr<<"\n";
  cerr<<"mini=";for(int i=0;i<m;i++) cerr<<mini[i]<<' ';cerr<<"\n";

  vector<vector<ll>> dp(m,vector<ll>(2));
  dp[0][0]=0, dp[0][1]=1;
  for(int i=1;i<m;i++){
    dp[i][0]=min( dp[i-1][1]+(maxi[i-1]-mini[i-1])+abs(maxi[i]-maxi[i-1]), dp[i-1][0]+(maxi[i-1]-mini[i-1])+abs(maxi[i]-mini[i-1]) );
    dp[i][1]=min( dp[i-1][1]+(maxi[i-1]-mini[i-1])+abs(mini[i]-maxi[i-1]), dp[i-1][0]+(maxi[i-1]-mini[i-1])+abs(mini[i]-mini[i-1]) );
    //print(dp);
  }
  ll costy=min(dp[m-1][0],dp[m-1][1]);
  ll costx=(Bx-Ax);
  cout<<costx+costy<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

