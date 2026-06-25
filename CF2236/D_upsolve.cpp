#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n,k;cin>>n>>k;
  vector<int> freq(n+1);
  set<int> nos;
  for(int i=0;i<n;i++){
    int tmp;cin>>tmp;
    freq[tmp]++;
    nos.insert(tmp);
  }
  for(int i=n;i>0;i--){
    if(freq[i]==0) continue;
    
    if(freq[i]%2==0) {
      cout<<"YES\n";
      return;
    }
    else{
      auto it = nos.lower_bound(i-k);
      if(*it != i){
        cout<<"YES\n";
        return;
      }
    }
  }
  cout<<"NO\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

