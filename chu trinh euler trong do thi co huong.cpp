#include<bits/stdc++.h>
using namespace std;

int n,m;
vector <int> ke[1005];

bool chutrinhEuler()
{
	//kiem tra ban bac vao va ban bac ra cua do thi
	for(int u=1; u<=n; u++)
	{
		int in = 0;//ban bac vao
		int out = ke[u].size();//ban ban ra
		for(int v=1; v<=n; v++)
		{
			for(int w : ke[v])
			{
				if(w==u) in++;
			}
		}
		if(in != out) return false;
	}
	return true;
}

void check()
{
	if(chutrinhEuler()) cout << "1" << endl;
	else cout << "0" << endl;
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
		check();
		for(int i=1; i<=n; i++) ke[i].clear();
	}
}
