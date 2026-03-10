#include<bits/stdc++.h>
using namespace std;

vector <int> ke[1001];
bool visited[1001];

void bfs(int u)
{
	queue <int> q;
	q.push(u);
	visited[u]=true;
	while(!q.empty())
	{
		int v=q.front();
		q.pop();
		cout << v <<" ";
		for(int x : ke[v])
		{
			if(!visited[x])
			{
				visited[x]=true;
				q.push(x);
			}
		}
	}
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n,m,u;
		cin >> n >> m >> u;
		for(int i=1; i<=m; i++)
		{
			int x,y;
			cin >> x >> y;
			ke[x].push_back(y);
		}
		memset(visited,false,sizeof(visited));
		bfs(u);
		cout << endl;
		for(int i=1; i<=n; i++)
		{
			ke[i].clear();
		}
	}
}
