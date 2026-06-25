#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int x,y;cin>>x>>y;
  if(x&y==0) { cout<<x<<' '<<y<<"\n"; return; }

  vector<bool> X(32);
  vector<bool> Y(32);
  vector<bool> XandY(32);
  for(int i=0;i<30;i++){
    X[i]=(x>>i)&1;
    Y[i]=(y>>i)&1;
    XandY[i]=X[i]&Y[i];
  }
  int st=0;
  int cntx=0;
  int cnty=0;
  for(int i=31;i>-1;i--){
    if(st==0 && X[i]==0) continue;
    else if(st==0 && X[i]==1) st=1;
    else if(X[i]==1) cntx++;
  }
  st=0;
  for(int i=31;i>-1;i--){
    if(st==0 && Y[i]==0) continue;
    else if(st==0 && Y[i]==1) st=1;
    else if(Y[i]==1) cnty++;
  }
  st=0;
  int cntxny=0;
  for(int i=31;i>-1;i--){
    if(st==0 && XandY[i]==0) continue;
    else if(st==0 && XandY[i]==1) st=1;
    else if(XandY[i]==1) cntxny++;
  }

  int p=0,q=0;

  if(cntxny==1){
    cerr<<"1\n";
    st=0;
    for(int i=31;i>-1;i--){
      if(st==0 && XandY[i]==0) continue;
      else if(st==0 && XandY[i]==1) st=1, p+=(1<<i);
      else if(Y[i]==0 && X[i]==0) p-=(1<<i);
      cerr<<i<<' '<<(x-p)<<' '<<(y-q)<<"\n";
    }
    cout<<(x-p)<<' '<<(y-q)<<"\n";
  }
  else{
    cerr<<"2\n";
    int st=0;
    int p1=0,q1=0;
    int p2=0,q2=0;
    for(int i=31;i>-1;i--){
      if(st==0 && XandY[i]==0) continue;
      else if(st==0 && XandY[i]==1) st=1, p1+=(1<<i);
      else if(st==1 && X[i]==0 && Y[i]==0) p1-=(1<<i);
      else if(st==1 && XandY[i]==1) st=2, q1+=(1<<i);
      else if(XandY[i]==1) p1+=(1<<i);
      else if(X[i]==0 && Y[i]==0) p1-=(1<<i);
      else continue;
      cerr<<i<<' '<<(x-p1)<<' '<<(y-q1)<<"\n";
    }
    for(int i=31;i>-1;i--){
      if(st==0 && XandY[i]==0) continue;
      else if(st==0 && XandY[i]==1) st=1, q2+=(1<<i);
      else if(st==1 && X[i]==0 && Y[i]==0) q2-=(1<<i);
      else if(st==1 && XandY[i]==1) st=2, p2+=(1<<i);
      else if(XandY[i]==1) q2+=(1<<i);
      else if(X[i]==0 && Y[i]==0) q2-=(1<<i);
      else continue;
      cerr<<i<<' '<<(x-p2)<<' '<<(y-q2)<<"\n";
    }
    if(p1+q1<p2+q2) cout<<(x-p1)<<' '<<(y-q1)<<"\n";
    else cout<<(x-p2)<<' '<<(y-q2)<<"\n";
  }
  cerr<<"i=";for(int i=0;i<32;i++) cerr<<i<<' ';cerr<<"\n";
  cerr<<"X=";for(int i=0;i<32;i++) cerr<<X[i]<<(char)((i>9)*' ')<<' ';cerr<<"\n";
  cerr<<"Y=";for(int i=0;i<32;i++) cerr<<Y[i]<<(char)((i>9)*' ')<<' ';cerr<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}
