#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n,k;cin>>n>>k;
  vector<vector<int>> post(26);
  vector<vector<int>> alph(n);
  vector<vector<int>> isit(n,vector<int>(26));
  for(int i=0;i<k;i++){
    string s;cin>>s;
    for(int j=0;j<n;j++){
      post[s[j]-'a'].push_back(j);
      alph[j].push_back(s[j]-'a');
      isit[j][s[j]-'a']=1;
    }
  }
  int mini=INT_MAX;
  for(int i=0;i<26;i++){
    int last=-1;
    int maxi=0;
    for(int j:post[i]){
      maxi=max(maxi,j-last);
      last=j;
    }
    maxi=max(maxi,n-last);
    mini=min(mini,maxi);
  }
  //cout<<mini<<"\n";

  string s="";
  for(int i=0;i<mini;i++){
    for(int j:alph[i]){
      if(isit[i][j]==1 && ((i+mini)>=n || isit[i+mini][j]==1)){
        s+=(char)(j+'a');
        break;
      }
    }
  }
  string tmp=s;
  while(tmp.size()<n) {
    tmp+=s;
  }
  cout<<tmp<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}
