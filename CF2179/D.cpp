#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

ll C[51][51];
ll fact[51];
ll mod=998244353;

void solve(){
  ll n;cin>>n;
  ll extra;cin>>extra;
  vector<ll> nos(n);
  for(ll &x:nos) cin>>x;
  sort(nos.begin(), nos.end(), greater<ll>());
  if(n==1) { cout<<1<<"\n"; return; }
  else if(nos[0]==0) { cout<<fact[n]<<"\n"; return; }
  int i=0;
  while(i<n && nos[i]==nos[0]) i++;
  ll recoup=0;
  for(int j=i;j<n;j++) recoup+=(nos[0]-1LL-nos[j]);
  extra-=recoup;
  if(extra<0) {  cout<<0<<"\n"; return; }
  int ans;
  if(extra+i<=n) ans=((fact[i+extra]*fact[n-i-extra])%mod*C[n-i][extra])%mod;
  else i=(i+extra)%n, ans=((fact[i]*fact[n-i])%mod*C[n][i])%mod;
  cout<<ans<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");

  for(int i=0;i<51;i++){
    for(int j=0;j<=i;j++){
      if(i==0 || j==0) { C[i][j]=1; continue; }
      C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
    }
    if(i==0) { fact[i]=1; continue; }
    fact[i]=(i*fact[i-1])%mod;
  }

  int t = 1;
  cin >> t;
  while (t--){solve();}}
