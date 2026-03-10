#include<bits/stdc++.h>
using namespace std;

int n,k,a[100],x[100];
vector <vector<int>> v;
void quaylui(int i)
{
	for(int j=0; j<=1; j++)
	{
		a[i]=j;
		if(i==n)
		{
			int sum=0;
			for(int q=1; q<=n; q++) 
			{
				if(a[q]==1) sum+=x[q];
			}
			if(sum==k)
			{
				vector <int> v1;
				for(int t=1; t<=n; t++) 
				{
					if(a[t]==1) v1.push_back(x[t]);
				}
				v.push_back(v1);
			}
		}
		else quaylui(i+1);
	}
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		cin >> n >> k;
		for(int i=1; i<=n; i++) cin >> x[i];
		sort ( x , x+n+1 );
		quaylui(1);
		if(v.size() == 0) cout << -1 << endl;
		else
		{
			for(int i=v.size()-1; i>=0; i--)
			{
				cout << "[";
				for(int j=0; j<v[i].size()-1; j++) cout << v[i][j] << " ";
				cout << v[i][v[i].size()-1] <<"]";
				cout << " ";
			}
			cout << endl;
			v.clear();
		}
	}
}
