#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  vector<int> nos(n);
  for(int i=0;i<n;i++) cin>>nos[i];
  if(n==2){
    if(nos[0]==nos[1]) cout<<"YES\n";
    else cout<<"NO\n";
    return;
  }
  else if(n==3){
    if(nos[0]==nos[1] || nos[0]==nos[2]) cout<<"YES\n";
    else cout<<"NO\n";
    return;
  }
  else if(n==4){
    if(nos[0]==nos[1] || nos[0]==nos[2] || nos[0]==nos[3]) cout<<"YES\n";
    else cout<<"NO\n";
    return;
  }

  unordered_map<int,int> last_idx;
  vector<int> idx(n);
  int bad = 0;
  for(int i=0;i<n;i++){
    if(bad) break;

    if(last_idx.count(nos[i])==0){
      last_idx[nos[i]] = i;
      continue;
    }
    int j = last_idx[nos[i]];
    if(i-j==2) idx[i-1]=1;
    else if(i-j>2) bad = 1;
    last_idx[nos[i]] = i;
  }
  if(bad) {
    cout<<"NO\n";
    return;
  }

  int cnt = 0, last=-2, streak=0;
  for(int i=0;i<n+1;i++){
    if(i<n && idx[i]==0) { streak=0; continue; }
    else if(i<n && idx[i]==1 && i==last+1) streak++, last=i;
    else{
      if(streak==0) continue;
      else if(streak < 2) cnt++; //isolated 1 2 1, or pair 1 2 1 2

      else if(streak == 3){ //check 1 2 1 2 1

        int j = i-3;
        if(nos[j-2] == nos[j+2]) cnt++;
        else bad = 1;
      }
      else bad = 1;
    }
  }
  if(bad || cnt>0) cout<<"NO\n";
  else cout<<"YES\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

