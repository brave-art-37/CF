#include <bits/stdc++.h>
using namespace std;

void solve(){
	auto check = [&](vector<int> v){
		int N = (int)v.size();
		map<int, vector<int>> locs;
		for(int i = 0; i < N; i++){
			locs[v[i]].push_back(i);
		}
		bool ok = true;
		for(auto [x, l] : locs){
			if(l.back() - l.front() + 1 != (int)l.size()) ok = false;
		}
		return ok;
	};
	int N;
	cin >> N;
	vector<int> A(N);
	for(int i = 0; i < N; i++){
		cin >> A[i];
	}
	if(check(A)){
		cout << "YES" << '\n';
		return;
	}
	map<int, vector<int>> locs;
	for(int i = 0; i < N; i++){
		locs[A[i]].push_back(i);
	}
	for(auto [x, l] : locs){
		if(l.back() - l.front() + 1 != (int)l.size()){
			{
				vector<int> C1 = A;
				int i = l.front();
				while(A[i] == x) i++;

				swap(C1[l.back()], C1[i]);
				if(check(C1)){
					cout << "YES" << '\n';
					return;
				}
			}
			{
				vector<int> C1 = A;
				int i = l.back();
				while(A[i] == x) i--;
				swap(C1[l.front()], C1[i]);
				if(check(C1)){
					cout << "YES" << '\n';
					return;
				}
			}
			{
				vector<int> C1 = A;
				if(l.front() > 0){
					swap(C1[l.front()-1], C1[l.back()]);
					if(check(C1)){
						cout << "YES" << '\n';
						return;
					}
				}
			}
			{
				vector<int> C1 = A;
				if(l.back() + 1 < N){
					swap(C1[l.front()], C1[l.back()+1]);
					if(check(C1)){
						cout << "YES" << '\n';
						return;
					}
				}
			}

			cout << "NO" << '\n';
			return;
		}
	}
	cout << "NO" << '\n';
}

int main(){
	ios_base::sync_with_stdio(false), cin.tie(nullptr);
	int T;
	cin >> T;
	while(T--) solve();
}

