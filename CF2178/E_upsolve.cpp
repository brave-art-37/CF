#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

void solve(){
  int n;cin>>n;
  map<pair<int,int>,ll> pf;

  int l=1, r=n;
  ll sum;
  while(l<r){

    cerr<<"\n"<<"l="<<l<<" r="<<r<<"\n";

    if(pf.count({l,r})) sum=pf[make_pair(l,r)];
    else { cout<<"? "<<l<<" "<<r<<endl;cin>>sum;pf[make_pair(l,r)]=sum; }
    if(sum==-1) exit(0);


    int lo=l, hi=r;
    while(lo<=hi){
      cerr<<"lo="<<lo<<" hi="<<hi<<"\n";
      ll curr=0;
      int mid=lo+(hi-lo)/2;

      if(pf.count({l,mid})) curr=pf[make_pair(l,mid)];
      else { cout<<"? "<<l<<" "<<mid<<endl;cin>>curr;pf[make_pair(l,mid)]=curr; }
      if(curr==-1) exit(0);

      if(curr==sum/2){
        if((mid-l)<=(r-mid-1)) r=mid;
        else l=mid+1;
        break;
      }
      else if(curr>sum/2){
        hi=mid-1;
      }
      else{
        lo=mid+1;
      }
    }
  }
  ll ans;

  if(pf.count({l,r})) ans=pf[make_pair(l,r)];
  else { cout<<"? "<<l<<" "<<r<<endl;cin>>ans;pf[make_pair(l,r)]=ans; }
  if(ans==-1) exit(0);

  cout<<"! "<<ans<<endl;
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){// ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

