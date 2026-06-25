#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

int last_true(int lo, int hi, function<bool(int)> f){
  int ans = lo;
  while(lo<=hi){
    int mid = lo+(hi-lo)/2;
    if(f(mid)) ans=mid, lo=mid+1;
    else hi=mid-1;
  }
  return ans;
}

void solve(){
  int n;cin>>n;
  vector<int> arr(n);
  for(int i=0;i<n;i++) cin>>arr[i];
  vector<vector<int>> maxi(n,vector<int>(n,INT_MIN)), mini(n,vector<int>(n,INT_MAX)), repeat(n,vector<int>(n));
  //dp[l][r]
  for(int len = 1;len<=n;len++){
    for(int l=0;l+len-1<n;l++){
      if(len==1){
        maxi[l][l] = arr[l];
        mini[l][l] = arr[l];
      }
      else{
        int r = l+len-1;
        maxi[l][r] = max({maxi[l][r],maxi[l][r-1],arr[r]});
        maxi[l][r] = max({maxi[l][r],maxi[l+1][r],arr[l]});

        mini[l][r] = min({mini[l][r],mini[l][r-1],arr[r]});
        mini[l][r] = min({mini[l][r],mini[l+1][r],arr[l]});
      }
    }
  }

  for(int l=0;l<n;l++){
    vector<int> freq(n);
    for(int r=l;r<n;r++){
      if(freq[r]==1 || (r-1>=l && repeat[l][r-1]) ) repeat[l][r] = 1;
      freq[r]++;
    }
  }

  cout<<last_true(0,n/2,[&](int len){
      if(len==0) return true;

      for(int l1=0;l1+len-1<n;l1++){
        int r1 = l1+len-1;
        if(repeat[l1][r1]) continue; //had some repeat digit
        for(int l2=l1+len;l2+len-1<n;l2++){
          int r2 = l2+len-1;
          if(repeat[l2][r2]) continue; //had some repeat digit

          int b = maxi[l1][r1], a = mini[l1][r1]; //l1,r1 = [a,b]
          int d = maxi[l2][r2], c = mini[l2][r2]; //l2,r2 = [c,d]

          if( (b-a)==len-1 && (d-c)==len-1 && (c==b+1 || a==d+1) ) return true;
        }
      }
      return false;

      })<<"\n";

  /*
  cout<<"maxi:\n";
  for(int l=0;l<n;l++){
    for(int r=l;r<n;r++){
      cout<<maxi[l][r]<<" ";
    }
    cout<<"\n";
  }
  cout<<"mini:\n";
  for(int l=0;l<n;l++){
    for(int r=l;r<n;r++){
      cout<<mini[l][r]<<" ";
    }
    cout<<"\n";
  }
  cout<<"repeat:\n";
  for(int l=0;l<n;l++){
    for(int r=l;r<n;r++){
      cout<<repeat[l][r]<<" ";
    }
    cout<<"\n";
  }
  */
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

