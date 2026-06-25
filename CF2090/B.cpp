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
  int n,m;cin>>n>>m;
  vector<vector<int>> a(n,vector<int>(m,0));
  vector<vector<int>> row(n,vector<int>(m,0));
  vector<vector<int>> col(n,vector<int>(m,0));
  for(int i=0;i<n;i++){
    string s;cin>>s;
    for(int j=0;j<m;j++){
      a[i][j]=s[j]-'0';
    }
  }
  for(int i=0;i<n;i++){
    int streak=0;
    for(int j=0;j<m;j++){
      if(a[i][j]==1) streak++;
      else streak=0;
      if(streak<j+1) row[i][j]=1;
    }
  }
  for(int j=0;j<m;j++){
    int streak=0;
    for(int i=0;i<n;i++){
      if(a[i][j]==1) streak++;
      else streak=0;
      if(streak<i+1) col[i][j]=1;
    }
  }
  //debug(a);debug(row);debug(col);
  int isit=1;
  for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
      isit&=((a[i][j]==0)||(row[i][j]==0)||(col[i][j]==0));
    }
  }
  if(isit) cout<<"YES\n";
  else cout<<"NO\n";
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

