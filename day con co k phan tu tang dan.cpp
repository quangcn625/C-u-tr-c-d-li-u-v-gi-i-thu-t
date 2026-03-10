#include<bits/stdc++.h>
using namespace std;

int n,k;
int a[20];
vector <int> v;
vector <vector<int>> kq;

void Try(int i)
{
	for(int j=i; j<=n; j++)
	{
		v.push_back(a[j]);
		if(v.size() == k) kq.push_back(v);
		else Try(j+1);
		v.pop_back();
	}
}

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		cin >> n >> k;
		for(int i=1; i<=n; i++) cin >> a[i];
		sort(a,a+n+1);
		Try(1);
		for(int i=0; i<kq.size(); i++)
		{
			for(int j=0; j<kq[i].size(); j++) cout << kq[i][j] <<" ";
			cout << endl;
		}
		kq.clear();
		v.clear();
	}
}
