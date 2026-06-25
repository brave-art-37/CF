#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  // Method 2
  int n;cin>>n;
  int nos[n+1];
  unordered_set<ll> idx[n+1];
  for(int i=1;i<n+1;i++){
    cin>>nos[i];
    if(nos[i]>n) continue;
    idx[nos[i]].insert(i);
  }
  int count=0;
  for(int k=1;k<n+1;k++){
    for(int i:idx[k]){
      for(int j=i+k;j<n+1;j+=k){
        count+=(nos[i]*nos[j]==(j-i));
      }
    }
  }
  cout<<count<<"\n";
  
  for(int i=1;i<n+1;i++){
    cout<<i<<": ";
    for(int num:idx[i]) cout<<num<<' ';
    cout<<"\n";
  }
  
  // Method 2
  /*
  int n;cin>>n;
  vector<int> nos(n);
  for(int i=0;i<n;i++){
    cin>>nos[i];
  }
  int count=0;
  for(int i=0;i<n;i++){
    for(int j=i+nos[i];j<n;j+=nos[i]){
      count+=(nos[i]*nos[j]==(j-i));
    }
  }
  cout<<count<<"\n";
  */
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

