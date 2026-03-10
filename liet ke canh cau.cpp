#include<bits/stdc++.h>
using namespace std;

int n,m;
vector <int> ke[1005];
vector <pair<int,int>> dscanh;//luu cac canh
bool visited[1005];

void rst()
{
	for(int i=1; i<=n; i++)
	{
		ke[i].clear();
		memset(visited,false,sizeof(visited));
	}
}
void dfs1(int u)
{
	visited[u] = true;
	for(auto x : ke[u])
	{
		if(!visited[x]) dfs1(x);
	}
}

int soTPLT()
{
	memset(visited,false,sizeof(visited));
	int ans=0;
	for(int i=1; i<=n; i++)
	{
		if(!visited[i])
		{
			ans++;
			dfs1(i);
		}
	}
	return ans;
}

void dfs2(int u,int s,int t)
{
	visited[u]=true;
	for(auto v : ke[u])
	{
		if((u==s && v==t) || (u==t && v==s)) continue;//Loai bo canh (s,t)
		if(!visited[v])
		{
			dfs2(v,s,t);
		}
	}
}

void canhcau()
{
	int ans=soTPLT();
	for(auto it : dscanh)
	{
		int x=it.first, y=it.second;
		//Loai bo canh (x,y) ra khoi do thi
		int tmp=0;
		memset(visited,false,sizeof(visited));
		for(int i=1; i<=n; i++)
		{
			if(!visited[i])
			{
				tmp++;
				dfs2(i,x,y);
			}
		}
		if(tmp > ans) cout << x <<" "<< y <<" ";
	}
	cout << endl;
}

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		rst();
		dscanh.clear();
		cin >> n >> m;
		for(int i=1; i<=m; i++)
		{
			int x,y;
			cin >> x >> y;
			ke[x].push_back(y);
			ke[y].push_back(x);
			dscanh.push_back({x,y});
		}
		canhcau();
	}
}
