#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

int N=3000;N++;
vector<int> adj[N];

void solve(){
  int n;cin>>n;
  vector<int> a(n);
  vector<int> b(n);
  vector<int> c(n);
  for(int i=0;i<n;i++){
    cin>>a[i]>>b[i]>>c[i];
  }
  for(int i=0;i<n-1;i++){
    for(int j=i;j<n;j++){
      if(a[i]*a[j]>0) continue;
      int tmp=((b[i]-b[j])*(b[i]-b[j])<4*(a[i]-a[j])*(c[i]-c[j]));
      if(tmp){
        adj[i].push_back(j);
        adj[j].push_back(i);
      }
    }
  }
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}
