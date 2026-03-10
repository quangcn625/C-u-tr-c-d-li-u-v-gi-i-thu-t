#include<bits/stdc++.h>
using namespace std;

vector <int> ke[1001];
bool visited[1001];

void dfs(int u)
{
	cout << u <<" ";
	visited[u] = true;
	for(int v : ke[u])
	{
		if(!visited[v]) dfs(v);
	}
}
int main()
{
	/*int t;
	cin >> t;
	while(t--)
	{*/
		int n,m;
		cin >> n >> m;
		memset(visited,false,sizeof(visited));
		for(int i=1; i<=m; i++)
		{
			int x,y;
			cin >> x >> y;
			ke[x].push_back(y);
		}
		dfs(10);
		cout << endl;
		for(int i=1; i<=n; i++)
		{
			ke[i].clear();
		}
	//}
}
