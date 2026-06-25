#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

void solve(){
  ll n,k;cin>>n>>k;
  if(k&1){
    for(int i=0;i<k;i++) cout<<n<<' ';cout<<"\n";
    return;
  }

  ll maxi=0, num=0;
  for(int i=1;i<n;i++){
    if((n^i)+i<=maxi || (n^i)>n) continue;
    maxi=(n^i)+i;
    num=i;
  }
  vector<int> ans;
  ans.push_back(num);
  ans.push_back(num^n);
  //cout<<num<<' '<<(num^n)<<' ';
  for(int i=0;i<k-2;i++) ans.push_back(n); //cout<<n<<' ';
  sort(ans.begin(),ans.end());
  for(int a:ans) cout<<a<<' ';
  cout<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  //cin >> t;
  while (t--){solve();}}

