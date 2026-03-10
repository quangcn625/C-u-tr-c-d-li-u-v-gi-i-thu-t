#include<bits/stdc++.h>
using namespace std;

using ll=long long;
const int inf=1e9;
const int maxN=100001;
int n,m,s;
vector <pair<int,int>> ke[maxN];

void nhap()
{
	cin >> n >> m >> s;
	for(int i=1; i<=m; i++)
	{
		int x,y,z;
		cin >> x >> y >> z;
		ke[x].push_back({y,z});
		//ke[y].push_back({x,z});
	}
}

void dijkstra(int s)
{
	//vector luu khoang cach duong di
	vector <ll> d(n+1,inf);
	d[s]=0;
	priority_queue <pair<int,int> , vector<pair<int,int>> , greater<pair<int,int>>> Q;
	//{khoang cach,dinh}
	Q.push({0,s});
	while(!Q.empty())
	{
		//chon ra khoang cah nho nhat
		pair <int,int> top=Q.top();
		Q.pop();
		int u = top.second;//u - dinh
		int kc = top.first;
		if(kc > d[u]) continue;
		//cap nhap khoang cach tu s toi moi dinh ke voi u
		for(auto it : ke[u])
		{
			int a=it.first;
			int b=it.second;
			if(d[a] > d[u] + b)
			{
				d[a] = d[u] + b;
				Q.push({d[a],a});
			}
		}
	}
	for(int i=1; i<=n; i++) cout << d[i] <<" ";
	cout << endl;
}

main()
{
	int t;
	cin >> t;
	while(t--)
	{
		nhap();
		dijkstra(s);
		for(int i=1; i<=n; i++) ke[i].clear();
		cout << endl;
	}
}

