#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());

void solve(){
  int n;cin>>n;
  string s;
  while(n){
    if(n&1) s+='1';
    else s+='0';
    n>>=1;
  }
  int i=0,j=s.size()-1;
  int isit=1;
  while(j>0 && s[j]=='0'){j--;}
  while(i<s.size() && s[i]=='0'){i++;}
  while(i<=j){
    if(i!=j) isit&=(s[i]==s[j]);
    else isit&=(s[i]=='0');
    i++,j--;
  }
  if(isit) cout<<"YES\n";
  else cout<<"NO\n";
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}


