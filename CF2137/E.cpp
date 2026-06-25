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

int ops(vector<int> &nos, const vector<int> &count, int n, int mex){
  int nmex=INT_MAX;
  sort(nos.begin(),nos.end());
  for(int i=0;i<n;i++){
    if(nos[i]<n && count[nos[i]]==1) continue;
    else if(nos[i]>n-1 || count[nos[i]]>1) nos[i]=mex;
    if(nos[i]<n && count[nos[i]]>1) nmex=min(nmex,nos[i]);
  }
  sort(nos.begin(),nos.end());
  nmex=min(nmex,mex+1);
  return nmex;
}

void solve(){
  int n,k;cin>>n>>k;
  vector<int> count(n,0);
  vector<int> nos(n,0);
  for(int &x:nos){
    cin>>x;
    if(x<n) count[x]++;
  }
  sort(nos.begin(),nos.end());
  int mex=INT_MAX;
  for(int i=0;i<n;i++){
    if(count[i]>0) continue;
    mex=i;break;
  }
  mex=min(mex,nos[n-1]+1);
  int nmex1=ops(nos,count,n,mex);
  if(k==1){
    //debug(-1);
    int sum=0;
    for(int &x:nos){sum+=x;}
    cout<<sum<<"\n";
    return;
  }
  int isit1=(nos[0]==nos[n-1]);
  if(isit1){
   //debug(-2);
    if(k%2==0) cout<<0<<"\n";
    else cout<<n<<"\n";
    return;
  }
  if(nos[0]==0 && nos[1]==1 && n==2){
    //debug(-7);
    cout<<1<<"\n";
    return;
  }
  if(nmex1==mex+1){
    //debug(-3);
    int sum1=0,sum2=0;
    for(int i=0;i<n;i++){
      if(nos[i]<mex) {sum1+=nos[i];sum2+=nos[i];}
      else{sum1+=mex+1;sum2+=mex;}
    }
    if(k%2==0 && nos[n-2]!=nos[n-1]) cout<<sum1<<"\n";
    else cout<<sum2<<"\n";
    //debug(nos);debug(sum1);debug(sum2);
    return;
  }
  for(int i=0;i<n;i++){
    count[i]=0;
  }
  for(int &x:nos){
    count[x]++;
  }
  int nmex2=ops(nos,count,n,nmex1);
  if(k-1==1){
    //debug(-4);
    int sum=0;
    for(int &x:nos){sum+=x;}
    cout<<sum<<"\n";
    return;
  }
  int isit2=(nos[0]==nos[n-1]);
  if(isit2){
    //debug(-5);
    if((k-1)%2==0) cout<<0<<"\n";
    else cout<<n<<"\n";
    return;
  }
  if(nmex2==nmex1+1){
    //debug(-6);
    int sum1=0,sum2=0;
    for(int i=0;i<n;i++){
      if(nos[i]<nmex1) {sum1+=nos[i];sum2+=nos[i];}
      else{sum1+=nmex1+1;sum2+=nmex1;}
    }
    if((k-1)%2==0 && nos[n-2]!=nos[n-1]) cout<<sum1<<"\n";
    else cout<<sum2<<"\n";
    return;
  }
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

