#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void print(vector<int> &nos){
  for(int num:nos) cerr<<bitset<3>(num)<<' ';
  cerr<<"\n";
}

void solve(){
  int n,k;cin>>n>>k;

  cerr<<bitset<3>(n)<<"\n";

  if(k&1){
    for(int i=0;i<k;i++) cout<<n<<' ';
    cout<<"\n";
    return;
  }

  vector<int> nos(k);
  int counter=0; //all nos with (index < counter) have already become <n

  int po2=0;
  while((1<<po2)<=n) po2++;
  po2--;

  for(int b=po2; b>-1; b--){
    if((n>>b)&1){ //this bit in n is 1
      for(int i=0;i<k;i++) nos[i]+=(1<<b);
      counter=min(counter+1,k);
      nos[counter-1]-=(1<<b);
    }
    else{ //this bit in n is 0
      for(int i=0;i<counter;i++) nos[i]+=(1<<b);
      if(counter&1) nos[counter-1]-=(1<<b); //we need even #nos to have set bit
    }
    cerr<<"counter="<<counter<<"\n";
    print(nos);
  }
  for(int num:nos) cout<<num<<' ';
  cout<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

