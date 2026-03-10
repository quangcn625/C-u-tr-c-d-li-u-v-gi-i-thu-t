#include<bits/stdc++.h>
using namespace std;

int n,m;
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

void dinhtru()
{
	//so thanh phan lien thong
	memset(visited,false,sizeof(visited));
	int ans=0;
	for(int i=1; i<=n; i++)
	{
		if(!visited[i])
		{
			ans++;
			dfs(i);
		}
	}
	//dinh tru
	memset(visited,false,sizeof(visited));
	for(int i=1; i<=n; i++)
	{
		memset(visited,false,sizeof(visited));
		visited[i]=true;
		int tmp=0;
		for(int i=1; i<=n; i++)
		{
			if(!visited[i])
			{
				tmp++;
				dfs(i);
			}
		}
		if(ans < tmp) cout << i <<" ";
	}
	cout << endl;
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
		dinhtru();
		for(int i=1; i<=n; i++) ke[i].clear();
	}
}
