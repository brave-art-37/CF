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
  if(n%9!=0){
    cout<<"0\n";
    return;
  }
  ll calc=0;

  ll num=n;
  ll digits=0;
  while(num>0){
    digits++;
    num/=10;
  }

  for(ll j=n;j<(n+9+9*digits);j++){
    ll sum=0;
    ll tmp=j;
    while(tmp>0){
      sum+=(tmp%10);
      tmp/=10;
    }
    calc+=((j-sum)==n);
  }
  cout<<calc<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  //cin >> t;
  while (t--){solve();}}

