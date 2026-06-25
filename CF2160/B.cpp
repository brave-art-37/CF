#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());

void solve(){
  int n;cin>>n;
  long long prev;cin>>prev;
  vector<long long> ans;
  ans.push_back(prev);
  long long top=2LL;
  for(int i=1;i<n;i++){
    long long tmp;cin>>tmp;
    long long val=tmp-prev-1;
    prev=tmp;
    if(i-val-1<0){
      ans.push_back(top);
      top++;
    }
    else{
      ans.push_back(ans[i-val-1]);
    }
  }
  for(long long x:ans){
    cout<<x<<' ';
  }
  cout<<"\n";
}


int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}


