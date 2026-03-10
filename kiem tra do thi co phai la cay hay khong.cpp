#include<bits/stdc++.h>
using namespace std;

vector <int> ke[1005];
bool visited[1005];

void dfs(int u)
{
	visited[u]=true;
	for(auto v : ke[u])
	{
		if(!visited[v]) dfs(v);
	}
}

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n;
		cin >> n;
		for(int i=1; i<n; i++)
		{
			int x,y;
			cin >> x >> y;
			ke[x].push_back(y);
			ke[y].push_back(x);
		}
		memset(visited,false,sizeof(visited));
		dfs(1);
		int check=1;
		for(int i=1; i<=n; i++)
		{
			if(!visited[i])
			{
				cout << "NO" << endl;
				check=0;
				break;
			}
		}
		if(check==1) cout << "YES" << endl;
		for(int i=1; i<=n; i++) ke[i].clear();
	}
}
