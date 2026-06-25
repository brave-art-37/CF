#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
/*-----------------DEBUG----------------------------*/
#ifndef ONLINE_JUDGE
#define debug(x)       \
    cerr << #x << " "; \
    _print(x);         \
    cerr << endl;
#else
#define debug(x)
#endif
void _print(long long t) { cerr << t; }
void _print(int t) { cerr << t; }
void _print(string t) { cerr << t; }
void _print(char t) { cerr << t; }
void _print(long double t) { cerr << t; }
void _print(double t) { cerr << t; }
void _print(unsigned long long t) { cerr << t; }
template <class T, class V>
void _print(pair<T, V> p);
template <class T>
void _print(vector<T> v);
template <class T>
void _print(set<T> v);
template <class T, class V>
void _print(map<T, V> v);
template <class T>
void _print(multiset<T> v);
template <class T, class V>
void _print(pair<T, V> p){cerr << "{";_print(p.first);cerr << ",";_print(p.second);cerr << "}";}
template <class T>
void _print(vector<T> v){cerr << "[ ";for (T i : v){_print(i);cerr << " ";}cerr << "]";}
template <class T>
void _print(set<T> v){cerr << "[ ";for (T i : v){_print(i);cerr << " ";}cerr << "]";}
template <class T>
void _print(multiset<T> v){cerr << "[ ";for (T i : v){_print(i);cerr << " ";}cerr << "]";}
template <class T, class V>
void _print(map<T, V> v)
{cerr << "[ ";for (auto i : v){_print(i);cerr << " ";}cerr << "]";}
/*------------------CODE-----------------------------*/

void solve(){
  long long n,k;
  cin>>n>>k;
  string s;cin>>s;
  long long zeroes=count(s.begin(),s.end(),'0');
  vector<long long> nos(n,0LL);
  for(long long &x:nos){
    cin>>x;
  }
  if(n==1){
    if(nos[0]==k || (s[0]=='0')) cout<<"YES\n"<<k<<"\n";
    else cout<<"NO\n";
    return;
  }
  long long maxSub=nos[0];
  vector<long long> maxSuf(n,0);
  maxSuf[0]=nos[0];
  for(int i=1;i<n;i++){
    long long curr=maxSuf[i-1]+nos[i];
    if(s[i]=='0') continue;
    else if(curr>nos[i]) maxSuf[i]=curr;
    else maxSuf[i]=nos[i];
    maxSub=max(maxSub,maxSuf[i]);
  }
  vector<long long> maxPref(n,0);
  maxPref[n-1]=nos[n-1];
  for(int i=n-2;i>-1;i--){
    long long curr=maxPref[i+1]+nos[i];
    if(s[i]=='0') continue;
    else if(curr>nos[i]) maxPref[i]=curr;
    else maxPref[i]=nos[i];
  }
  //debug(zeroes);debug(maxSub);
  if(maxSub>k || (zeroes==0LL && maxSub!=k)){cout<<"NO\n";return;}

  long long INF=1e13;
  int isset=0;
  for(int i=0;i<n;i++){
    if(s[i]=='1') continue;
    if(isset) nos[i]=-INF;
    else if(i==0) nos[i]=k-max(0LL,maxPref[i+1]);
    else if(i==n-1) nos[i]=k-max(0LL,maxSuf[i-1]);
    else nos[i]=k-max(0LL,maxSuf[i-1])-max(0LL,maxPref[i+1]);
    isset=1;
  }
  cout<<"YES\n";
  for(int i=0;i<n;i++){
    cout<<nos[i]<<' ';
  }
  cout<<"\n";
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

