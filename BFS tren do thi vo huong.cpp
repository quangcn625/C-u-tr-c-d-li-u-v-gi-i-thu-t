#include<bits/stdc++.h>
using namespace std;

vector <int> ke[1005];
bool visited[1005];

void bfs(int u)
{ 
	queue <int> q;
	//khoi tao
	q.push(u);
	visited[u]=true;
	//buoc lap
	while(!q.empty())
	{
		int v=q.front();
		q.pop();
		cout << v <<" ";
		for(int x : ke[v])
		{
			if(!visited[x])
			{
				q.push(x);
				visited[x]=true;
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
			ke[y].push_back(x);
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
