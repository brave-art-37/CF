#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n,d;cin>>n>>d;
  vector<int> a(n);
  vector<int> b(n);
  vector<int> idxa(n);
  vector<int> idxb(n);
  for(int i=0;i<n;i++){
    cin>>a[i]; a[i]--;
    idxa[a[i]]=i;
  }
  for(int i=0;i<n;i++){
    cin>>b[i]; b[i]--;
    idxb[b[i]]=i;
  }

  /*
  cerr<<"a= ";for(int num:a) cerr<<num<<' ';cerr<<"\n";
  cerr<<"idxa= ";for(int num:idxa) cerr<<num<<' ';cerr<<"\n";
  cerr<<"\n";
  cerr<<"b= ";for(int num:b) cerr<<num<<' ';cerr<<"\n";
  cerr<<"idxb= ";for(int num:idxb) cerr<<num<<' ';cerr<<"\n";
  */

  int skip=(idxa[b[0]]+n)%n;
  int ptrb=1;
  while(ptrb<n){
    skip+=(idxa[b[ptrb]]-idxa[b[ptrb-1]]+n-1)%n;
    ptrb++;
    //cerr<<"skip= "<<skip<<" ptrb="<<ptrb<<"\n";
  }
  cout<<skip<<"\n";

  for(int i=0;i<d-1;i++){
    int c,x,y;cin>>c>>x>>y;x--,y--;
    if(c==1){

      skip-= (x-idxa[b[ (idxb[a[x]]+n-1)%n ]]+n-1)%n;
      skip-= (y-idxa[b[ (idxb[a[y]]+n-1)%n ]]+n-1)%n;
      skip-= (idxa[b[ (idxb[a[x]]+n+1)%n ]]-x+n-1)%n;
      skip-= (idxa[b[ (idxb[a[y]]+n+1)%n ]]-y+n-1)%n;


      skip+= (y-idxa[b[ (idxb[a[x]]+n-1)%n ]]+n-1)%n;
      skip+= (x-idxa[b[ (idxb[a[y]]+n-1)%n ]]+n-1)%n;
      skip+= (idxa[b[ (idxb[a[x]]+n+1)%n ]]-y+n-1)%n;
      skip+= (idxa[b[ (idxb[a[y]]+n+1)%n ]]-x+n-1)%n;



      swap(idxa[a[x]], idxa[a[y]]);
      swap(a[x],a[y]);
    }
    else if(c==2){


      skip-= (idxa[b[ x ]]-idxa[b[ (x+n-1)%n ]]+n-1)%n;
      skip-= (idxa[b[ y ]]-idxa[b[ (y+n-1)%n ]]+n-1)%n;
      skip-= (idxa[b[ (x+n+1)%n ]]-idxa[b[ x ]]+n-1)%n;
      skip-= (idxa[b[ (y+n+1)%n ]]-idxa[b[ y ]]+n-1)%n;


      skip+= (idxa[b[ y ]]-idxa[b[ (x+n-1)%n ]]+n-1)%n;
      skip+= (idxa[b[ x ]]-idxa[b[ (y+n-1)%n ]]+n-1)%n;
      skip+= (idxa[b[ (x+n+1)%n ]]-idxa[b[ y ]]+n-1)%n;
      skip+= (idxa[b[ (y+n+1)%n ]]-idxa[b[ x ]]+n-1)%n;







      swap(idxb[b[x]], idxb[b[y]]);
      swap(b[x],b[y]);
    }
    
    cerr<<"\n";
    cerr<<"a= ";for(int num:a) cerr<<num<<' ';cerr<<"\n";
    cerr<<"idxa= ";for(int num:idxa) cerr<<num<<' ';cerr<<"\n";
    cerr<<"b= ";for(int num:b) cerr<<num<<' ';cerr<<"\n";
    cerr<<"idxb= ";for(int num:idxb) cerr<<num<<' ';cerr<<"\n";
    cerr<<"\n";
    
    

    /*
    skip=0;ptrb=0;ptra=0;
    while(ptrb<n){
      skip+=(idxa[b[ptrb]]-ptra+n)%n;
      ptra=idxa[b[ptrb]], ptrb++;
      ptra=(ptra+1)%n;
    //cerr<<"skip= "<<skip<<" ptra="<<ptra<<" ptrb="<<ptrb<<"\n";
    }
    */

    cout<<skip<<"\n";
  }
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}


