#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n,x,s;cin>>n>>x>>s;
  string data;cin>>data;
  int idx=0, left=0, reject=0;

  for(int i=0;i<data.size();i++){
    char c=data[i];
    if(c=='I'){
      if(idx<x) idx++, left+=(s-1);
      else reject++;
    }
    else if(c=='E'){
      if(left>0) left--;
      else reject++;
    }
    else{
      if(idx==x){//no intro
        data[i] = 'E';
        i--;
      }
      else{
        int y=0; i++;
        while(i<data.size() && data[i]=='E') y++, i++;
        int valE = min(left,y+1), valI = 1 + min(left+s-1,y);
        if(i<data.size() && data[i]=='I') valI--;
        if(valE>=valI) reject+=y+1-valE, left-=valE;
        else reject+=y-min(left+s-1,y), left+=(s-1)-min(left+s-1,y);
        i--;
      }
    }
    //cout<<i<<' '<<reject<<"\n";
  }
  cout<<data.size()-reject<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

