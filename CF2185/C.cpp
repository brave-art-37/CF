#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  set<int> nos;
  for(int i=0;i<n;i++){
    int tmp;cin>>tmp;
    nos.insert(tmp);
  }
  vector<int> num;
  for(int tmp:nos) num.push_back(tmp);
  n=num.size();
  int maxi=1, curr=1;
  for(int i=1;i<n;i++){
    if(num[i]==num[i-1]+1) curr++;
    else maxi=max(maxi,curr), curr=1;
  }
  maxi=max(maxi,curr);
  cout<<maxi<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

