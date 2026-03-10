#include<bits/stdc++.h>
using namespace std;

int n,m;
vector <int> ke[1001];
bool visited[1001];

void in()
{
	for(int i=1; i<=m; i++)
	{
		int x,y;
		cin >> x >> y;
		ke[x].push_back(y);
		ke[y].push_back(x);
	}
}
//tim kiem thanh phan lien thong bang dfs(int u)
void dfs(int u)
{
	//cout << u <<" ";
	visited[u]=true;
	for(auto x : ke[u])
	{
		if(!visited[x]) dfs(x);
	}
}
//tim kiem thanh phan lien thong bang thuat toan bfs(int u)
/*void bfs(int u)
{
	queue <int> q;
	q.push(u);
	visited[u]=true;
	while(!q.empty())
	{
		int v=q.front();
	//	cout << v <<" ";
		q.pop();
		for(auto x : ke[v])
		{
			if(!visited[x])
			{
				visited[x]=true;
				q.push(x);
			}
		}
	}
}*/
void lienthong()
{
	int ans=0;
	memset(visited,false,sizeof(visited));
	for(int i=1; i<=n; i++)
	{
		if(!visited[i])
		{
			ans++;
			dfs(i);
			//bfs(i);
		}
	}
	cout << ans;
}

main()
{
	int t;
	cin >> t;
	while(t--)
	{
		cin >> n >> m;
		in();
		lienthong();
		for(int i=1; i<=n; i++)
		{
			ke[i].clear();
		}
		cout << endl;
	}	
}
