#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n,k;cin>>n>>k;
  int N=26;
  vector<vector<int>> freq(N,vector<int>(n));
  for(int i=0;i<k;i++){
    string s;cin>>s;
    for(int j=0;j<n;j++){
      freq[s[j]-'a'][j]++;
    }
  }

  
  for(auto v:freq){
    for(int num:v) cout<<num<<' ';
    cout<<"\n";
  }
  

  for(int d=1;d<=n;d++){
    if(n%d!=0) continue;
    string s="";

    for(int i=0;i<d;i++){
      int isit=0;
      for(int c=0;c<N;c++){
        if(freq[c][i]!=1) continue;
        int present=1;
        for(int j=i;j<n;j+=d){
          present&=freq[c][j];
        }
        if(present){
          s+=(char)(c+'a');
          isit=1;
          break;
        }
      }
      if(!isit) break;
    }
    if(s.size()==d){
      string tmp=s;
      while(tmp.size()!=n) tmp+=s;
      cout<<tmp<<"\n";
      break;
    }
  }

}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}
