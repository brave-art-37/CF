#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll = long long;

vector<ll> primes, spf;
vector<bool> is_prime;
unordered_map<ll,ll> per_prime;

void find_primes(ll n){
  is_prime = vector<bool>(n+1,true);
  spf = vector<ll>(n+1,1);
  is_prime[0] = is_prime[1] = false;
  for(ll i=2;i<=n;i++){
    if(is_prime[i]){
      primes.push_back(i);
      spf[i] = i;
    }
    for(ll p:primes){
      if(n/p < i) break;
      is_prime[i*p] = false;
      spf[i*p] = p;
      if(i%p==0) break;
    }
  }
}
void factorise(ll a){
  while(a>1){
    ll f=spf[a], e=0;
    while(a%f==0) e++, a/=f;
    per_prime[f]+=e;
  }
}


void solve(){
  per_prime.clear();
  ll mod = 1e9+7;
  ll n, x;cin>>n>>x;
  for(ll i=0;i<n;i++){
    ll a;cin>>a;
    factorise(a);
  }
  ll res=1;
  for(auto& [f,e]:per_prime){
    res = (res*(1+e))%mod;
    //cout<<f<<": "<<e<<", ";
  }
  cout<<res<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  ll N = 1e5;
  find_primes(N);
  while (_--){solve();}}

