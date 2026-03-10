#include<bits/stdc++.h>
using namespace std;

const int maxn=1001;
int n,m,t;
vector <int> ke[maxn];
bool visited[maxn];

void bfs(int u)
{
	queue <int> q;
	q.push(u);
	visited[u] = true;
	while(!q.empty())
	{
		int top=q.front();q.pop();
		for(auto x : ke[top])
		{
			if(!visited[x])
			{
				visited[x] = true;
				q.push(x);
			}
		}
	}
}

void tplienthong()
{
	int ans=0;
	memset(visited,false,sizeof(visited));
	for(int i=1; i<=n; i++)
	{
		if(!visited[i])
		{
			ans++;
			bfs(i);
		}
	}
	cout << ans << endl;
}

main()
{
	cin >> t;
	while(t--)
	{
		cin >> n >> m;
		for(int i=1; i<=m; i++)
		{
			int x,y;
			cin >> x >> y;
			ke[x].push_back(y);
			ke[y].push_back(x);
		}
		tplienthong();
		for(int i=1; i<=n; i++) ke[i].clear();
	}
}
