#include<bits/stdc++.h>
using namespace std;

int n,m;
vector <int> ke[1005];
bool visited[1005];

void dfs(int u)
{
	visited[u] = true;
	for(auto x : ke[u])
	{
		if(!visited[x]) dfs(x);
	}
}

int tplienthong()
{
	int ans=0;
	memset(visited,false,sizeof(visited));
	for(int i=1; i<=n; i++)
	{
		if(!visited[i])
		{
			ans++;
			dfs(i);
		}
	}
	return ans;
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
		if(tplienthong()==1) cout <<"YES\n";
		else cout <<"NO\n";
		for(int i=1; i<=n; i++) ke[i].clear();
	}
}
