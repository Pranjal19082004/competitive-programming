#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define frw(i, j, n) for (int i = j; i < n; i++)
using namespace std;
using namespace __gnu_pbds;

using vll = vector<long long>;
using ll = long long;
#define ordered_set tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update>
int di = 0;
vector<vll> adj;
// method 1
pair<int, ll> bfs(int src)
{
	int n = adj.size();
	queue<pair<int, ll>> q;
	vector<bool> vis(n, false);
	pair<int, ll> ans = {src, 0};
	q.push({src, 0});
	while (!q.empty())
	{
		auto [node, dist] = q.front();
		q.pop();
		vis[node] = true;
		for (auto v : adj[node])
		{
			if (!vis[v])
			{
				q.push({v, dist + 1});
				ans = {v, dist + 1};
			}
		}
	}
	return ans;
}
//method 2
long long dfs(int curr, int parent)
{

	vector<int> d(3, 0);
	for (auto v : adj[curr])
	{
		if (v == parent)
			continue;
		d[0] = dfs(v, curr);
		sort(d.begin(), d.end());
		di = max(d[2] + 1 + d[1], di);
	}
	return d[2] + 1;
}
void solve(long long n)
{
	adj.resize(n);
	for (int i = 0; i < n - 1; i++)
	{
		int u, v;
		cin >> u >> v;
		u--;
		v--;
		adj[u].push_back(v);
		adj[v].push_back(u);
	}
	{
	// using bfs  we will find farthest point front any point and then find the fartherst point from that point
		pair<int, ll> end1 = bfs(0);
		pair<int, ll> end2 = bfs(end1.first);
		cout << end2.second << endl;
	}
	{ 
		// using dfs : in we don't know which point is part of  diameter hence first we will assume lowest point are the one point in diameter hence we will update a global variable dia or d with sum of there depths and then return depth to upper point that what is depth of that path .....you can say that we are adding largest two depth from every point possible
		cout << dfs(0, -1) << endl;
	}
}
int main()
{

	ios::sync_with_stdio(false);
	cin.tie(0);

	{
		long long a, b, c;
		cin >> a;
		solve(a);
	}

	return 0;
}
