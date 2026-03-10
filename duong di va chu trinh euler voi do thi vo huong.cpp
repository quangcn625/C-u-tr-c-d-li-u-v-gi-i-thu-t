#include<bits/stdc++.h>
using namespace std;

int n,m;
vector <int> ke[1005];
bool visited[1005];

void inp()
{
	cin >> n >> m;
	for(int i=1; i<=m; i++)
	{
		int x,y;
		cin >> x >> y;
		ke[x].push_back(y);
		ke[y].push_back(x);
	}
}

bool chutrinhEuler()
{
	for(int i=1; i<=n; i++)
	{
		if(ke[i].size()%2!=0) return false;//kiem tra xem co dinh bac le khong
	}
	return true;
}

bool duongdiEuler()
{
	int ans=0;
	for(int i=1; i<=n; i++)
	{
		if(ke[i].size()%2!=0) ans++;
	}
	if(ans>2) return false;
	return true;
}

void check()
{
	if(chutrinhEuler()) cout << "2" << endl;
	else if(duongdiEuler()) cout << "1" << endl;
	else cout << "0" << endl;
}

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		inp();
		check();
		for(int i=1; i<=n; i++) ke[i].clear();
	}
}
