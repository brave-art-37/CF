#include <iostream>
#include <algorithm>
#include <vector>
#include <cmath>
#include <set>
#include <map>
#include <string>
#include <queue>

using namespace std;
#define rep(i,a,b) for (int i = a; i < b; i++)
typedef vector<int> vi;
typedef pair<int,int> pi;
typedef long long ll ;

void solve(){
	int n,d;
	cin>>n>>d;
	vi a(n);
	vi b(n);
	rep(i,0,n) cin>>a[i];
	rep(i,0,n) cin>>b[i];
	vi pos(n);//pos[i] := position of the song b[i] in a[i];


	map<int,int> inda;
	rep(i,0,n){
		inda[a[i]]=i;
	}
	rep(i,0,n){
		pos[i]=inda[b[i]];
	}

	//the original contents of a and b (and even inda) are useless to us now
	// we will only focus on pos from here
	ll skips = pos[0];
	map<int,int> ind;
	ind[pos[0]]=0;
	rep(i,1,n){
		ind[pos[i]]=i;
		skips = skips + (n + pos[i] - pos[i-1] - 1)%n;
	}
	cout<<skips<<'\n';

	rep(i,1,d-1){
		int c , x, y;
		cin>>c>>x>>y;
		x--;y--;
		if(c==1){
			// changes in A
			// if x=pos[x1] and y=pos[y1]
			// then pos[x1] and pos[y1] swap values
			int x1 = ind[a[x]];
			int y1 = ind[a[y]];
			//lets remove the skips due to previous transitions
			if(x1>0) skips = skips - (n+pos[x1]-pos[x1-1] - 1)%n;

			if(x1!=n-1) skips = skips - (n+pos[x1+1]-pos[x1] - 1)%n;

			if(y1>0) skips = skips - (n+pos[y1]-pos[y1-1] - 1)%n;

			if(y1!=n-1) skips = skips - (n+pos[y1+1]-pos[y1] - 1)%n;

			//add the skips due to new transitions

			if(x1>0) skips = skips + (n+pos[y1]-pos[x1-1] -1 )%n;

			if(x1!=n-1) skips = skips + (n+pos[x1+1]-pos[y1] - 1)%n;

			if(y1>0) skips = skips + (n+pos[x1]-pos[y1-1] - 1)%n;

			if(y1!=n-1) skips = skips + (n + pos[y1+1] - pos[x1] - 1)%n;

			cout<<skips <<'\n';
		}
		else{
			//change in B
			// pos[x] and pos[y] swap values
			//since the x'th fav song is now y'th fav song


			//removing previous transitions 
		}
	}
}

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	//freopen("lasers.in","r",stdin);
	//freopen("lasers.out","w",stdout);
	int t=1;
	//cin >>t;
	while (t--){
		solve();
	}
	return 0;	
}	
