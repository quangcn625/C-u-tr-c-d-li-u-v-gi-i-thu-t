#include<bits/stdc++.h>
using namespace std;

int n,m,s,t;
vector <int> ke[1001];
bool visited[1001];
int parent[1001];

void nhap()
{
	for(int i=1; i<=m; i++)
	{
		int x,y;
		cin >> x >> y;
		ke[x].push_back(y);
	}
}

void bfs(int u)
{
	queue <int> q;
	q.push(u);
	visited[u]=true;
	while(!q.empty())
	{
		int v = q.front();
		q.pop();
		for(int x : ke[v])
		{
			if(!visited[x])
			{
				visited[x] = true;
				parent[x] = v;
				q.push(x);
			}
		}
	}
}

void duongdi(int s,int t)
{
	memset(visited,false,sizeof(visited));
	memset(parent,0,sizeof(parent));
	bfs(s);
	if(!visited[t]) cout <<"-1\n";
	else
	{
		vector <int> truyvet;
		while(t!=s)
		{
			truyvet.push_back(t);
			t = parent[t];
		}
		truyvet.push_back(s);
		reverse(truyvet.begin() , truyvet.end());
		for(auto x : truyvet) cout << x <<" ";
	}
}

main()
{
	int a;
	cin >> a;
	while(a--)
	{
		cin >> n >> m >> s >> t;
		nhap();
		duongdi(s,t);
		for(int i=1; i<=n; i++)
		{
			ke[i].clear();
		}
		cout << endl;
	}
}
