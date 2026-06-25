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

vector<int> freq(11,0);

void solve(){
  freq.assign(11,0);
  int n,k;cin>>n>>k;
  vector<int> nos(n,0);
  for(int &x:nos){
    cin>>x;
    freq[x]+=1;
  }
  sort(nos.begin(),nos.end());
  set<int> houses;
  int med=(n-1)/2;
  int i=med+1;
  int add1=0;
  while(i<n && add1<k){
    houses.insert(nos[i]);
    add1=min(add1+freq[i],k);
    i++;
  }
  int j=med-1;
  int add2=0;
  while(j>-1 && add2<k){
    houses.insert(nos[j]);
    add2=min(add2+freq[j],k);
    j--;
  }
 /* for(int i=med-k;i<=med+k+(n%2);i++){
    if(i<0 || i>n-1) continue;
    houses.insert(nos[i]);
  } */
  debug(nos);debug(freq);debug(houses);
  int ans=0;
  for(int h:houses){
    ans+=freq[h];
  }
  cout<<ans<<"\n";
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

