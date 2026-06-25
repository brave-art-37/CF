#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  vector<int> nos(n);
  for(int i=0;i<n;i++){
    cin>>nos[i];
  }
  int sum=0;
  for(int i=1;i<n;i++) sum+=abs(nos[i]-nos[i-1]);
  int maxi=INT_MIN;
  for(int i=1;i<n-1;i++){
    maxi=max(maxi, -abs(nos[i+1]-nos[i-1])+abs(nos[i]-nos[i-1])+abs(nos[i+1]-nos[i]));
  }
  maxi=max(maxi,abs(nos[1]-nos[0]));
  maxi=max(maxi,abs(nos[n-1]-nos[n-2]));
  cout<<sum-maxi<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

