#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define frw(i, j, n) for (int i = j; i < n; i++)
using namespace std;
using namespace __gnu_pbds;

using vll = vector<long long>;
using ll = long long;
ll MOD = 1e9 + 7;
#define ordered_set tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update>

void solve(long long n, ll r)
{
	ll l = 1;
	vll prev(r + 1, 0);
	vll q(n);
	for (int i = 0; i < n; i++)
	{
		cin >> q[i];
	}
	if (q[0] == 0)
	{
		for (int i = 1; i <= r; i++)
		{
			prev[i] = 1;
		}
	}
	else
	{
		prev[q[0]] = 1;
	}

	for (int i = 1; i < n; i++)
	{
		vll curr(r + 1, 0);
		if (q[i] == 0)
		{
			for (int val = 1; val <= r; val++)
			{
				curr[val] = (val + 1 > r ? 0ll : prev[val + 1]) % MOD + (val - 1 > 0 ? prev[val - 1] : 0ll) % MOD + prev[val] % MOD;
				curr[val] %= MOD;
			}
		}
		else
		{
			ll val = q[i];
			curr[val] = (val + 1 > r ? 0ll : prev[val + 1]) % MOD + (val - 1 > 0 ? prev[val - 1] : 0ll) % MOD + prev[val] % MOD;
			curr[val] %= MOD;
		}
		prev = curr;
	}
	long long sum = 0;
	for (auto i : prev)
	{
		sum = (sum + i) % MOD;
	}
	cout << sum << endl;
}
int main()
{

	ios::sync_with_stdio(false);
	cin.tie(0);

	long long a, b, c;
	cin >> a >> b;
	solve(a, b);
	return 0;
}
