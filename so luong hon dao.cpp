#include<bits/stdc++.h>
using namespace std;

const int maxn=1001;
int n,m;
int a[maxn][maxn];
bool visited[maxn][maxn];
int dx[8]={-1,-1,-1,0,0,1,1,1};
int dy[8]={-1,0,1,-1,1,-1,0,1};

void dfs(int i,int j)
{
	visited[i][j]=true;
	//duyet cac dinh ke
	for(int k=0; k<8; k++)
	{
		int i1 = i + dx[k];
		int j1 = j + dy[k];
		if(i1>=1 && i1<=n && j1>=1 && j1<=m && a[i1][j1]==1 && !visited[i1][j1]) dfs(i1,j1);
	}
}

void inp()
{
	cin >> n >> m;
	for(int i=1; i<=n; i++)
	{
		for(int j=1; j<=m; j++) cin >> a[i][j];
	}
	memset(visited,false,sizeof(visited));
	int cnt=0;
	for(int i=1; i<=n; i++)
	{
		for(int j=1; j<=m; j++)
		{
			if(a[i][j]==1 && !visited[i][j])
			{
				dfs(i,j);
				cnt++;
			}
		}
	}
	cout << cnt << endl;
}

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		inp();
	}
}

