#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

void solve(){
  int n,m;cin>>n>>m;
  vector<pair<ll,ll>> nos(n);
  ll sum=0;
  for(int i=0;i<n;i++) { cin>>nos[i].first; nos[i].second=i+1; sum+=nos[i].first; }
  sort(nos.begin(),nos.end());

  if(m>n/2 || (m==0 && sum<2*nos[n-1].first)) cout<<-1<<"\n";
  else if(m>0){
    cout<<(n-m)<<"\n";
    for(int i=0;i<n-2*m;i++){
      cout<<nos[i].second<<' '<<nos[i+1].second<<"\n";
    }
    for(int i=0;i<m;i++){
      cout<<nos[n-1-i].second<<' '<<nos[n-1-i-m].second<<"\n";
    }
  }
  else{
    cout<<n-1<<"\n";
    int i=0;
    while(i<n-1 && nos[n-1].first>nos[n-2].first) { cout<<nos[i].second<<' '<<nos[n-1].second<<"\n"; nos[n-1].first-=nos[i].first; i++; }
    for(int j=i; j<n-1;j++){
      cout<<nos[j].second<<' '<<nos[j+1].second<<"\n";
    }
  }
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

