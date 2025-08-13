#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define frw(i, j, n) for (int i = j; i < n; i++)
using namespace std;
using namespace __gnu_pbds;

using vll = vector<long long>;
using ll = long long;
#define ordered_set tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update>
int waste = 0;
int dfs(int curr, vector<vll> &adj, int parent)
{
	int odd = 0, even = 0;
	
	for (auto v : adj[curr])
	{
		if (v == parent)
			continue;
		if (dfs(v, adj, curr) % 2 == 0)
		{
			even++;
		}
		else
		{
			odd++;
		}
	}
	if (odd == 0)
	{
		return 1;
	}
	if (odd == 1)
	{
		return 0;
	}
	if (odd > 1)
	{
		waste += (odd - 1);
		return 0;
	}
	return -1;
}
void solve(long long n)
{
	vector<vector<long long>> adj(n);
	for (int i = 0; i < n - 1; i++)
	{
		int x, y;
		cin >> x;
		cin >> y;
		x--;
		y--;
		adj[x].push_back(y);
		adj[y].push_back(x);
	}
	waste += (dfs(0, adj, -1) % 2);
	cout << (n - waste) / 2 << endl;
}
int main()
{

	ios::sync_with_stdio(false);
	cin.tie(0);
	long long a, b, c;
	cin >> a;
	solve(a);

	return 0;
}
