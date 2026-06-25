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
  for(int i=0;i<n;i++) cin>>nos[i];
  int maxi=0;
  for(int i=0;i<n-1;i++){
    for(int j=i;j<n;j++){
      if(i!=j) swap(nos[i],nos[j]);
      int sum=0, last=nos[0];
      for(int k=0;k<n;k++){
        last=max(last,nos[k]);
        sum+=last;
      }
      if(i!=j) swap(nos[i],nos[j]);
      maxi=max(maxi,sum);
    }
  }
  cout<<maxi<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

