#include<bits/stdc++.h>
using namespace std;

int n,m,q,s,t;
vector <int> ke[1001];
bool visited[1001];
int parent[1001];

void nhap()
{
	for(int i=1; i<=m; i++)
	{
		int x,y;
		cin >> x >> y;
		ke[x].push_back(y);
		ke[y].push_back(x);
	}
}

void dfs(int u)
{
	visited[u] = true;
	for(auto v : ke[u])
	{
		if(!visited[v])
		{
			parent[v] = u;
			dfs(v);
		}
	}
}

void check(int s,int t)
{
	memset(visited,false,sizeof(visited));
	memset(parent,0,sizeof(parent));
	dfs(s);
	if(!visited[t])
	{
		cout <<"NO\n";
		return ;
	}
	else 
	{
		cout <<"YES\n";
		return;
	}
}

main()
{
	int a;
	cin >> a;
	while(a--)
	{
		cin >> n >> m;
		nhap();
		cin >> q;
		while(q--)
		{
			cin >> s >> t;
			check(s,t);
		}
		for(int i=1; i<=n; i++) ke[i].clear();
	}
}

