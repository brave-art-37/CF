#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

int n,x,s;
string dat;

int recurr(int left, int idx, int j){
  int reject = 0;

  for(int i=j;i<dat.size();i++){
    char c=dat[i];
    if(c=='I'){
      if(idx<x) idx++, left+=(s-1); //new table avail
      else reject++;
    }
    else if(c=='E'){
      if(left>0) left--;
      else reject++;
    }
    else{
      if(idx==x){//no intro
        dat[i] = 'E';
        i--;
      }
      else{ //choose I or E

        int val = INT_MAX;
        int tmp=0;
        if(idx<x) val = min(val, recurr(left+s-1,idx+1,i+1) ), tmp=1; //I
        if(left>0) val = min(val, recurr(left-1,idx,i+1) ), tmp=1; //E
                                                                   
        val = min(val,1); //reject A itself
        reject += val;
      }
    }
    //cout<<i<<' '<<reject<<"\n";
  }
  return reject;
}

void solve(){
  cin>>n>>x>>s;
  cin>>dat;
  cout<<dat.size()-recurr(0,0,0)<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}
