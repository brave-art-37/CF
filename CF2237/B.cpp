#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  vector<int> a(n), b(n), copya(n), idxa(n);
  for(int i=0;i<n;i++){
    cin>>a[i]; copya[i] = a[i];
    idxa[i] = i;
  }
  for(int i=0;i<n;i++) cin>>b[i];
  sort(idxa.begin(),idxa.end(),[&](int i, int j){ return a[i]<a[j]; });
  sort(copya.begin(),copya.end());
  bool valid = 1;
  for(int i=0;i<n;i++) valid&=(copya[i]<=b[i]);

  if(!valid){
    cout<<-1<<"\n";
    return;
  }

  for(int num:idxa) cout<<num<<' ';cout<<"\n";
  int cnt=0;
  map<int,int> mp;
  for(int i=0;i<n;i++) mp[idxa[i]] = i;
  for(int i=0;i<n;i++){
    int j = mp[i]; //ie idxa[j] =  i;

    int k = j-1;
    while(k>i-1){
      mp[idxa[k]]++; //as shift fwd
      swap(idxa[k],idxa[k+1]);
      cnt++;
      k--;
      for(int num:idxa) cout<<num<<' ';cout<<"\n";
    }
  }
  cout<<cnt<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

