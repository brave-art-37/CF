#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n,Ax,Ay,Bx,By;cin>>n>>Ax>>Ay>>Bx>>By;
  vector<pair<int,int>> data(n);
  for(int i=0;i<n;i++) cin>>data[i].first;
  for(int i=0;i<n;i++) cin>>data[i].second;
  sort(data.begin(),data.end());

  int j=1;
  map<int,int> compress;
  compress[data[0].first]=0;
  for(int i=1;i<n;i++){
    if(data[i].first==data[i-1].first) continue;
    compress[data[i].first]=j;
    j++;
  }
  int m=j;
  vector<int> maxi(m);
  vector<int> mini(m,INT_MAX);
  for(int i=0;i<n;i++){
    int idx=compress[data[i].first];
    maxi[idx]=max(maxi[idx],data[i].second);
    mini[idx]=min(mini[idx],data[i].second);
  }

  int costx=(Bx-Ax);
  int costy=0;
  int curr=By;
  for(int i=m-1;i>-1;i--){
    if(abs(curr-maxi[i])<abs(curr-mini[i])) costy+=(maxi[i]-mini[i]+abs(curr-maxi[i])), curr=mini[i];
    else costy+=(maxi[i]-mini[i]+abs(curr-mini[i])), curr=maxi[i];
  }
  cout<<costx+costy+abs(curr-Ay)<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}
