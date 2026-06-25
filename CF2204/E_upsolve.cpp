#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

const int MAXN=9e5;
//const int MAXN=20;
vector<int> sum(MAXN+1);
vector<string> seq(MAXN+1);

int calc(string s){
  int ans=0;
  for(char c:s) ans+=(c-'0');
  return ans;
}

void solve(){
  string s;cin>>s;
  int n=s.size();
  
  if(s.size()<3){
    cout<<s<<"\n";
    return;
  }

  int SUM=calc(s);
  vector<int> freq(10);
  for(int c:s) freq[c-'0']++;

  //cerr<<"SUM "<<SUM<<"\n";
  //cerr<<"freq ";for(int num:freq) cerr<<num<<" ";cerr<<"\n";


  //let s be rearrange into seq[y]. Iterating on y upto 1e5 too costly, so iterate on x=calc(y) upto 9*log(1e6)=54 i.e. first sum of seq starting from y
  for(int x=1;x<=9*n;x++){
    if(SUM!=x+sum[x]) continue; //first sum of y is x, so sum of seq start with y is x+sum[x]

    int ok=1;
    vector<int> tmp(10);
    for(char c:seq[x]){
      tmp[c-'0']++;
      if(tmp[c-'0']>freq[c-'0']) {
        ok=0;
        break; //more digits used than allowed
      }
    }

    //cerr<<"x="<<x<<" ok="<<ok<<"\n";

    if(ok){
      string ans="";
      for(int i=9;i>-1;i--){
        while(freq[i]-tmp[i]>0) ans+=(char)(i+'0'), tmp[i]++; //cerr<<ans<<"\n";
      }
      ans+=seq[x];
      cout<<ans<<"\n";
      break;
    }
  }
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  
  //precompute
  for(int i=1;i<=MAXN;i++){
    seq[i]="";
    int tmp=i;
    while(true){
      seq[i]+=to_string(tmp);
      if(tmp<=9) break;
      tmp=calc(to_string(tmp));
    }
    for(int c:seq[i]) sum[i]+=(c-'0');
  }
  
  //cerr<<"seq ";for(auto it:seq) cout<<it<<" ";cerr<<"\n";
  //cerr<<"sum ";for(auto it:sum) cout<<it<<" ";cerr<<"\n";

  int _ = 1;
  cin >> _;
  while (_--){solve();}}

