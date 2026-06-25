#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_ll_distribution<ll>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll = long long;

void solve(){
  ll n;cin>>n;
  vector<ll> arr(n);
  for(ll i=0;i<n;i++) cin>>arr[i];
  for(ll i=1;i<n;i++){
    if(arr[i]>=arr[i-1]) continue;
    arr[i-1] += arr[i];
    swap(arr[i],arr[i-1]);
  }
  cout<<arr.back()<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  ll _ = 1;
  cin >> _;
  while (_--){solve();}}

