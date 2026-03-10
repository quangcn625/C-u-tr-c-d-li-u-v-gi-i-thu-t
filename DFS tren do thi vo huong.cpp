#include<bits/stdc++.h>
using namespace std;

vector <int> ke[1001];
bool visited[1001];
int n,m,u;

void nhap()
{
	for(int i=1; i<=m; i++)
	{
		int x,y;
		cin >> x >> y;
		ke[x].push_back(y);
		ke[y].push_back(x);
	}
	memset(visited,false,sizeof(visited));
}

void dfs(int u)
{
	cout << u <<" ";
	visited[u] = true;
	for(int v : ke[u])
	{
		//neu dinh v chua duoc tham
		if(!visited[v]) dfs(v);
	}
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		cin >> n >> m >> u;
		nhap();
		dfs(u);
		for(int i=1; i<=n; i++)
		{
			ke[i].clear();
		}
		cout << endl;
	}
}
