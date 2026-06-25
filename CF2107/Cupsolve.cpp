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
  long long n,k;cin>>n>>k;
  string s;cin>>s;
  vector<long long> nos(n,0LL);
  for(long long &x:nos){
    cin>>x;
  }
  if(n==1){
    if((s=="0") || (s=="1" && nos[0]==k)){
        cout<<"YES\n";
        cout<<k<<"\n";
    }
    else cout<<"NO\n";
    return;
  }
  long long INF=10000000000000LL;
  for(int i=0;i<n;i++){
    if(s[i]=='0') nos[i]=-1LL*INF;
  }
  //debug(nos);


  vector<long long> sufMax(n,0LL);
  sufMax[0]=nos[0];
  long long subMax=max(0LL,nos[0]);
  for(int i=1;i<n;i++){
    long long curr=sufMax[i-1]+nos[i];
    if(s[i]=='0') sufMax[i]=0LL;
    else if(curr>nos[i]) sufMax[i]=curr;
    else sufMax[i]=nos[i];
    subMax=max(subMax, sufMax[i]);
  }
  if(subMax>k){cout<<"NO\n";return;}

  vector<long long> prefMax(n,0LL);
  prefMax[n-1]=nos[n-1];
  for(int i=n-2;i>-1;i--){
    int curr=prefMax[i+1]+nos[i];
    if(s[i]=='0') prefMax[i]=0LL;
    else if(curr>nos[i]) prefMax[i]=curr;
    else prefMax[i]=nos[i];
  }
  //debug(prefMax);debug(sufMax);debug(subMax);
  
  int changed=0;
  for(int i=0;i<n;i++){
    if(s[i]!='0') continue;
    if(i==0){
      nos[i]=k-max(0LL,prefMax[i+1]);
    }
    else if(i==n-1){
      nos[i]=k-max(0LL,sufMax[i-1]);
    }
    else{
      nos[i]=k-max(0LL,sufMax[i-1])-max(0LL,prefMax[i+1]);
    }
    changed=1;
    break;
  }
  if(changed || subMax==k){
    cout<<"YES\n";
    for(long long i:nos){
      cout<<i<<' ';
    }
    cout<<"\n";
  }
  else{
    cout<<"NO\n";
  }
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    //cin >> t;

    while (t--){solve();}
}

