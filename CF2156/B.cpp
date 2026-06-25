#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());

void solve(){
  int n,q;cin>>n>>q;
  string s;cin>>s;
  vector<int> pref(n);
  pref[0]=(s[0]=='B'?2:1);
  for(int i=1;i<n;i++){
    pref[i]=pref[i-1]+(s[i]=='B'?2:1);
  }
  int total=pref[n-1];
  for(int i=0;i<n;i++){
    cout<<pref[i]<<' ';
  }
  cout<<"\n";
  while(q--){
    int num;cin>>num;
    int k=num/total;
    int sum=num%total;
    int cnt=n*k;
    cout<<"k "<<k<<"\n";
    cout<<"sum "<<sum<<"\n";
    if(sum){
      auto it=lower_bound(pref.begin(),pref.end(),sum);
      cnt+=(it-pref.begin()+1);
    }
    cout<<cnt<<"\n";
    cout<<"\n";
  }
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}


