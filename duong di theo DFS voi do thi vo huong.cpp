#include<bits/stdc++.h>
using namespace std;

const int maxn=1001;
int n,m,s,t,a;
vector <int> ke[maxn];
bool visited[maxn];
int parent[maxn];

void dfs(int u)
{
	visited[u] = true;
	for(int v : ke[u])
	{
		if(!visited[v])
		{
			parent[v] = u;
			dfs(v);
		}
	}
}

void duongdi(int s,int t)
{
	memset(visited,false,sizeof(visited));
	memset(parent,0,sizeof(parent));
	dfs(s);
	if(!visited[t]) cout <<"-1\n";
	else
	{
		vector <int> truyvet;
		while(t != s)
		{
			truyvet.push_back(t);
			t = parent[t];
		}
		truyvet.push_back(s);
		reverse(truyvet.begin(),truyvet.end());
		for(auto x : truyvet) cout << x <<" ";
		cout << endl;
	}
}

main()
{
	cin >> a;
	while(a--)
	{
		cin >> n >> m >> s >> t;
		for(int i=1; i<=m; i++)
		{
			int x,y;
			cin >> x >> y;
			ke[x].push_back(y);
			ke[y].push_back(x);
		}
		duongdi(s,t);
		for(int i=1; i<=n; i++) ke[i].clear();
	}
}
