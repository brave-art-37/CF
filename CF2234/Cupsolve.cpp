#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll = long long;

void solve(){
  ll n;cin>>n;
  vector<ll> h(n);
  for(int i=0;i<n;i++) cin>>h[i];
  for(int j=0;j<n;j++){
    vector<ll> ind(n);
    for(int i=0;i<n;i++) ind[i]=i;
    sort(ind.begin(),ind.end(),[&](int l, int r){
        return h[l]>h[r]; //desc order
        });
    ll l=ind[0], r=ind[0], sum=0;
    for(int k=1;k<n;k++){
      ll idx = ind[k];
      if(idx < l){
        sum += h[idx]*(l-idx), l=idx;
      }
      else if(idx > r){
        sum += h[idx]*(idx-r), r=idx;
      }
    }
    cout<<sum<<' ';
    h.push_back(h[0]);
    h.erase(h.begin());
  }
  cout<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}
