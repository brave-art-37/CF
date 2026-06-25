#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n,k;cin>>n>>k;
  vector<int> nos(n);
  vector<int> pf(n+1);
  for(int i=0;i<n;i++){
    cin>>nos[i];nos[i]<<=1;
  }
  sort(nos.begin(),nos.end());
  for(int i=0;i<n;i++){
    pf[i+1]=pf[i]+nos[i];
  }

  cerr<<"nos= ";for(int num:nos) cerr<<num<<' ';cerr<<"\n";
  cerr<<"pf= ";for(int num:pf) cerr<<num<<' ';cerr<<"\n";

  int maxi=0;
  for(int t=1;t<=k;t++){
    cerr<<"t= "<<t<<"\n";
    int cost=0;
    auto it1=lower_bound(nos.begin(),nos.end(),2*t-k);
    int i=(it1-nos.begin());
    if(i>0) cost+=(i-1)*(k-t)+pf[i];
    cerr<<"i= "<<i<<"\n";

    auto it2=lower_bound(nos.begin(),nos.end(),2*t);
    int l=(it2-nos.begin());
    if(l-i>0) cost+=t*(l-i)-pf[l]+pf[i];
    cerr<<"l= "<<i<<"\n";

    auto it3=lower_bound(nos.begin(),nos.end(),2*t+k);
    int j=(it3-nos.begin());
    if(j-l>0) cost+=-(j-l)*t+pf[j]-pf[l];
    cerr<<"j= "<<i<<"\n";

    if(n-j>0) cost+=(k+t)*(n-j+1)-pf[n]+pf[j];
    maxi=max(maxi,cost);
    cerr<<"\n";
  }
  cout<<maxi<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}

