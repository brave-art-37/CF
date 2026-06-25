#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_ll_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll = long long;

bool check(vector<ll>& nos){
  map<ll,vector<ll>> loc;
  for(ll i=0;i<nos.size();i++) loc[nos[i]].push_back(i);
  for(auto& [num,pos]:loc){
    if(pos.back()-pos.front()+1 != pos.size()) return false; //ie all elts NOT consecutive 
  }
  return true;
}

void solve(){
  ll n;cin>>n;
  vector<ll> nos(n);
  map<ll,vector<ll>> loc;
  for(ll i=0;i<n;i++){
    cin>>nos[i];
    loc[nos[i]].push_back(i);
  }
  if(check(nos)){ //init arr correct
    cout<<"YES\n";
    return;
  }
  for(auto& [num,pos]:loc){
    if(pos.back()-pos.front()+1 == pos.size()) continue; //all elts consecutive

    {
      vector<ll> tmp = nos;
      ll i = pos.front();
      while(nos[i] == num) i++;
      swap(tmp[i], tmp[pos.back()]); // A..A xx A1 --> A..AA1 isoR
      if(check(tmp)){
        cout<<"YES\n";
        return;
      }
    }

    {
      vector<ll> tmp = nos;
      ll i = pos.back();
      while(nos[i] == num) i--;
      swap(tmp[pos.front()], tmp[i]); // A1 xx A..A --> A1A..A isoL
      if(check(tmp)){
        cout<<"YES\n";
        return;
      }

    }
    if(pos.front()>0){
      vector<ll> tmp = nos;
      swap(tmp[pos.front()-1], tmp[pos.back()]); // A..A xx A1 --> A1A..A fullR
      if(check(tmp)){
        cout<<"YES\n";
        return;
      }

    }

    if(pos.back()<n-1){
      vector<ll> tmp = nos;
      swap(tmp[pos.front()], tmp[pos.back()+1]); // A1 A..A --> A..AA1 fullL
      if(check(tmp)){
        cout<<"YES\n";
        return;
      }
    }

    cout<<"NO\n"; //as this elt couldn't be resolved and only 1 change allowed
    return;
  }
  cout<<"NO\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  ll _ = 1;
  cin >> _;
  while (_--){solve();}}

