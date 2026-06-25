#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

void solve(){
  ll n,m,k;cin>>n>>m>>k;
  vector<ll> rob(n);
  for(int i=0;i<n;i++) cin>>rob[i];
  sort(rob.begin(),rob.end());

  vector<ll> spk(m+2);
  spk[0]=LLONG_MIN/2; spk[m+1]=LLONG_MAX/2;
  for(int i=1;i<m+1;i++) cin>>spk[i];
  sort(spk.begin(),spk.end());

  vector<ll> short_left(n);
  vector<ll> short_right(n);

  unordered_map<ll,ll> dist_die_left;
  unordered_map<ll,ll> dist_die_right;


  int itr=0;
  for(int i=0;i<n;i++){
    while(itr<m+2 && rob[i]>=spk[itr]) itr++;
    int itl=itr;
    while(itl>-1 && rob[i]<=spk[itl]) itl--;
    short_right[i]=(spk[itr]-rob[i]);
    short_left[i]=(spk[itl]-rob[i]);

    dist_die_right[short_right[i]]++;
    dist_die_left[short_left[i]]++;
  }

  string s;cin>>s;
  ll curr=0, dead=0;
  ll r=0,l=0;
  for(int i=0;i<k;i++){
    curr+=((s[i]=='R')-(s[i]=='L'));
    if(curr>=0){
      if(curr>r && dist_die_right.count(curr)!=0) dead+=(dist_die_right[curr]);
      cout<<max(0LL,(n-dead))<<' ';
    }
    else{
      if(curr<l && dist_die_left.count(curr)!=0) dead+=(dist_die_left[curr]);
      cout<<max(0LL,(n-dead))<<' ';
    }
    r=max(r,curr);
    l=min(l,curr);
  }
  cout<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

