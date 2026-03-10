#include<bits/stdc++.h>
using namespace std;

int n,m;
vector <int> ke[1001];
bool visited[1001];
int parent[1001];

bool dfs(int u)
{
	visited[u]=true;
	for(auto x : ke[u])
	{
		if(!visited[x])
		{
			parent[x]=u;
			if(dfs(x)) return true;
		}
		else if(x != parent[u]) return true;
	}
	return false;
}

int main()
{
	int t;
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
		int check=0;
		memset(visited,false,sizeof(visited));
		for(int i=1; i<=n; i++)
		{
			if(!visited[i])
			{
				if(dfs(i))
				{
					cout <<"YES\n";
					check=1;
					break;
				}
			}
		}
		if(check==0) cout <<"NO\n";
		for(int i=1; i<=n; i++) ke[i].clear();
	}
}
