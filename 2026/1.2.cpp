#include <bits/stdc++.h>
using namespace std;

#define sz(x) (int)x.size()

using ll = long long;

const int N = 1000;

int f[N];

int main() {
	int x;
	while(cin >> x) {
		assert(x < N);
		f[x] += 1;
	}

	vector<pair<int,int>> best;
	for (int i = 0; i < N; i++) {
		if (f[i] == 0) continue;
		best.emplace_back(f[i], i);
		if (sz(best) > 3) {
			sort(best.begin(), best.end());
			best.pop_back();
		}
	}
	
	ll ans = 1;
	for (auto [x, y] : best) ans = ans * y;
	cout << ans << "\n";


	return 0;
}
