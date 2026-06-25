#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

int n;

//skips while going a-->b nos mod n
int skips(int a, int b){
  return (n+(b-a-1)%n)%n;
}

void solve(){
  int d;cin>>n>>d;d--;
  vector<int> a(n+1),ida(n+1),b(n+1),idb(n+1);
  for(int i=1;i<=n;i++){
    cin>>a[i];//a[i]--;
    ida[a[i]]=i;
  }
  for(int i=1;i<=n;i++){
    cin>>b[i];//b[i]--;
    idb[b[i]]=i;
  }

  int ans=0;
  for(int i=1;i<=n;i++){
    if(i==1) ans+=skips(0,ida[b[1]]);
    else ans+=skips(ida[b[i-1]], ida[b[i]]);
  }
  cout<<ans<<"\n";
  cerr<<"ida= ";for(int num:ida) cerr<<num<<' ';cerr<<"\n";
  cerr<<"idb= ";for(int num:idb) cerr<<num<<' ';cerr<<"\n";
  while(d--){
    int c,x,y;cin>>c>>x>>y;//x--,y--;
    if(c==1){//change in a

      //remove earlier skips
      if(idb[a[x]]>1) ans-=skips(ida[ b[idb[a[x]]-1] ], ida[ b[x] ]);
      if(idb[a[x]]<n) ans-=skips(ida[ b[x] ], ida[ b[idb[a[x]]+1]  ]);

      if(idb[a[y]]>1) ans-=skips(ida[  b[idb[a[y]]-1]  ], ida[ b[y] ]);
      if(idb[a[y]]<n) ans-=skips(ida[ b[y] ], ida[ b[idb[a[y]]+1] ]);

      //add new skips
      if(idb[a[x]]>1) ans+=skips(ida[ b[idb[a[x]]-1] ], ida[ b[y] ]);
      if(idb[a[x]]<n) ans+=skips(ida[ b[y] ], ida[ b[idb[a[x]]+1]  ]);

      if(idb[a[y]]>1) ans+=skips(ida[ b[idb[a[y]]-1]  ], ida[ b[x] ]);
      if(idb[a[y]]<n) ans+=skips(ida[ b[x] ], ida[ b[idb[a[y]]+1]  ]);

      swap(a[x],a[y]);
      swap(ida[a[x]],ida[a[y]]);

    }
    else if(c==2){//change in b

      //remove earlier skips
      if(x>1) ans-=skips(ida[ b[x-1] ], ida[ b[x] ]);
      if(x<n) ans-=skips(ida[ b[x] ], ida[ b[x+1] ]);

      if(y>1) ans-=skips(ida[ b[y-1] ], ida[ b[y] ]);
      if(y<n) ans-=skips(ida[ b[y] ], ida[ b[y+1] ]);


      //add new skips
      if(x>1) ans+=skips(ida[ b[x-1] ], ida[ b[y] ]);
      if(x<n) ans+=skips(ida[ b[y] ], ida[ b[x+1] ]);

      if(y>1) ans+=skips(ida[ b[y-1] ], ida[ b[x] ]);
      if(y<n) ans+=skips(ida[ b[x] ], ida[ b[y+1] ]);

      //remove double count
      if(y<=n && y==x+1){
        ans+=skips(ida[ b[x] ],  ida[ b[x+1] ]);
        ans-=skips(ida[ b[y] ],  ida[ b[x+1] ]);
      }
      else if(x<=n && x==y+1){
        ans+=skips(ida[ b[y] ],  ida[ b[y+1] ]);
        ans-=skips(ida[ b[x] ],  ida[ b[y+1] ]);
      }

      swap(b[x],b[y]);
      swap(idb[b[x]],idb[b[y]]);
    }

    cout<<ans<<"\n";
    cerr<<"ida= ";for(int num:ida) cerr<<num<<' ';cerr<<"\n";
    cerr<<"idb= ";for(int num:idb) cerr<<num<<' ';cerr<<"\n";
  }
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){//ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}

