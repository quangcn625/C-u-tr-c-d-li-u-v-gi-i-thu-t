#include<bits/stdc++.h>
using namespace std;

int n,m;
vector <int> ke[1005];
int color[1005];
int parent[1005];

bool dfs(int u)
{
	color[u]=1;//mau xam
	for(auto v : ke[u])
	{
		if(color[v]==0)
		{
			if(dfs(v)) return true;
		}
		else if(color[v]==1) return true;
	}
	color[u]=2;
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
		}
		memset(color,0,sizeof(color));
		int check=0;
		for(int i=1; i<=n; i++)
		{
			if(color[i]==0)
			{
				if(dfs(i))
				{
					cout << "YES\n";
					check=1;
					break;
				}
			}
		}
		if(check==0) cout << "NO\n";
		for(int i=1; i<=n; i++) ke[i].clear();
	}
}
