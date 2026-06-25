#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

const ll MAXN=1e5;
const ll K=25;
ll lg[MAXN+1];

pair<ll,ll> minis(pair<ll,ll> a, pair<ll,ll> b){
  if(a.first<b.first) return a;
  else if(a.first==b.first && a.second<=b.second) return a;
  return b;
}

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


  vector<vector<pair<ll,ll>>> cmm(K+1,vector<pair<ll,ll>>(n,{LLONG_MAX,LLONG_MAX}));
  //vector<vector<pair<ll,ll>>> cmm(K+1,vector<pair<ll,ll>>(MAXN,{10,10}));

  for(int i=0;i<n;i++){
    cmm[0][i]={ht[i],-wtsum[i]};
  }

  for (ll i = 1LL; i <= K; i++){
      for (ll j = 0LL; j + (1LL << i) <= n; j++){
        cmm[i][j]=minis(cmm[i-1][j], cmm[i-1][j+(1<<(i-1))]);
        //cerr<<cmm[i-1][j].first<<' '<<cmm[i-1][j+(1<<(i-1))].first<<' '<<cmm[i][j].first<<"\n";
        /*
          cmm[i][j] = cmm[i - 1][j];
          if(cmm[i][j].first>cmm[i-1][j+(1<<(i-1))].first) cmm[i][j]=cmm[i - 1][j + (1LL << (i - 1))];
          */
      }
  }

  ll ans=0LL;
  pair<int,int> p={0,1};
  for(int i=0;i<n-1;i++){
    for(int j=i+1;j<n;j++){
      ll curr=wtsum[i]+wtsum[j];

      /*
      for(int k=0;k<n;k++){
        common+=min(wt[i][k],wt[j][k]);
      }
      */


      ll c = lg[j - i + 1];
      pair<ll,ll> mini=minis(cmm[c][j-(1<<c)+1], cmm[c][i]);
      /*
      pair<ll,ll> mini=cmm[i][j - (1 << c) + 1];
      if(mini.first>cmm[c][i].first) mini=cmm[c][i];
      */
      ll common=-mini.second;

      if(curr-common>ans) p={i,j};
      ans=max(ans,curr-common);

      /*
        cerr<<"i="<<i<<" j="<<j<<"\n";
        cerr<<"mini= "<<mini.first<<' '<<mini.second<<"\n";
        */
    }
  }
  //cerr<<"ans=";
  cout<<ans<<"\n";

  /*
  cerr<<"RMQT\n";
  for(int i=0;i<=3;i++){
    cerr<<"i="<<i<<" ";
    for(int j=0;j<n;j++){
      cerr<<cmm[i][j].first<<" ";
    }
    cerr<<"\n";
  }

  cerr<<"ht= ";for(int num:ht) cerr<<num<<" ";cerr<<"\n";
  */

  /*
  cerr<<"wt= ";cerr<<"\n";
  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
      cerr<<wt[i][j]<<' ';
    }
    cerr<<"\n";
  }
  */
  //cerr<<"p= "<<p.first<<' '<<p.second<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  lg[1] = 0;
  for (int i = 2; i <= MAXN; i++)
      lg[i] = lg[i/2] + 1LL;
  while (_--){solve();}}


