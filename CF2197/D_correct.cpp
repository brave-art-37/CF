#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int B = 450;
vector<int> pos[B + 1];
void solve() {
  int n; cin >> n;
  vector<int> a(n); ll res = 0;
  for (int i = 0; i <= B; ++i) pos[i].clear();
  for (int i = 0; i < n; ++i) { cin >> a[i]; if (a[i] <= B) pos[a[i]].push_back(i); }
  for (int i = 0; i < n; ++i) if (a[i] > B) for (ll k = 1, j = i + a[i]; j < n; ++k, j += a[i]) res += a[j] == k;
  for (int j = 0; j < n; ++j) if (a[j] > B) for (ll k = 1, p = j - a[j]; p >= 0; ++k, p -= a[j]) res += (a[p] == k && a[p] <= B);
  for (int x = 1; x <= B; ++x) {
    if (!pos[x].size()) continue;
    for (int y = 1; y <= B; ++y) {
      ll d = 1LL * x * y;
      if (d >= n) break;
      for (int u : pos[x]) res += (u + d < n && a[u + d] == y);
    }
  }
  cout << res << "\n";
}
signed main() {
  ios::sync_with_stdio(0); cin.tie(0);
  int _=1;//cin>>_;
  while(_--)solve();
  return 0;
}
