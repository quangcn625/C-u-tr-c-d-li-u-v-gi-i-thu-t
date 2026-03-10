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

void dfs(int u)
{
	visited[u]=true;
	for(auto x : ke[u])
	{
		if(!visited[x])
		{
			//ghi nhan cha cua x la u
			parent[x] = u;
			dfs(x);
		}
	}
}

void duongdi(int s,int t)
{
	memset(visited,false,sizeof(visited));
	memset(parent,0,sizeof(parent));
	dfs(s);
	if(!visited[t]) cout <<"-1\n";
	else
	{
		//truy vet duong di 
		vector <int> truyvet;
		//bat dau tu dinh t
		while(t != s)
		{
			truyvet.push_back(t);
			t = parent[t];
		}
		truyvet.push_back(s);
		//lat nguoc truy vet
		reverse(truyvet.begin(),truyvet.end());
		for(auto x : truyvet) cout << x <<" ";
	}
}

int main()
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
