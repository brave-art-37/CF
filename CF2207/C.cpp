#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

void solve(){
  ll n,h;cin>>n>>h;
  vector<ll> ht(n);
  vector<vector<ll>> wt(n,vector<ll>(n,LLONG_MAX));
  vector<ll> wtsum(n);
  
  for(int i=0;i<n;i++){
    ll tmp;cin>>tmp;
    ht[i]=h-tmp;
  }

  if(n==1){
    cout<<ht[0]<<"\n";
    return;
  }

  for(int j=0;j<n;j++){
    ll fm=ht[j],bm=ht[j];
    for(int i=j;i<n;i++){
      fm=min(fm,ht[i]);
      wt[j][i]=fm;
    }
    for(int i=j;i>-1;i--){
      bm=min(bm,ht[i]);
      wt[j][i]=bm;
    }
  }
  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
      wtsum[i]+=wt[i][j];
    }
  }

  ll ans=0LL;
  pair<int,int> p={0,1};
  for(int i=0;i<n-1;i++){
    for(int j=i+1;j<n;j++){
      ll curr=wtsum[i]+wtsum[j];
      ll common=0LL;

      for(int k=0;k<n;k++){
        common+=min(wt[i][k],wt[j][k]);
      }

      if(curr-common>ans) p={i,j};
      ans=max(ans,curr-common);
    }
  }
  cout<<ans<<"\n";

  /*
  cerr<<"ht= ";for(int num:ht) cerr<<num<<" ";cerr<<"\n";
  cerr<<"wt= ";cerr<<"\n";
  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
      cerr<<wt[i][j]<<' ';
    }
    cerr<<"\n";
  }
  cerr<<"p= "<<p.first<<' '<<p.second<<"\n";
  */
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

