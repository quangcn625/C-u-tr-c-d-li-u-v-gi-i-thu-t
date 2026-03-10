#include<bits/stdc++.h>
using namespace std;
int n,a[100];
void sinh()
{
	vector <vector<int>> v;
	while(1)
	{   
		vector <int> v1;
		for(int i=1; i<=n; i++) v1.push_back(a[i]);
		v.push_back(v1);
		int i=n-1;
		while(a[i]>a[i+1] && i>0) i--;
		if(i==0) break;
		else
		{
			int k=n;
			while(a[i]>a[k] && k>0) k--;
			swap(a[i],a[k]);
			int l=i+1,r=n;
			while(l<r)
			{
				swap(a[l],a[r]);
				l++;
				r--;
			}
		}
	}
	for(int i=v.size()-1; i>=0; i--)
	{
		for(int j=0; j<v[i].size(); j++) cout << v[i][j];
		cout <<" ";
	}
	cout << endl;
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		cin >> n;
		for(int i=1; i<=n; i++) a[i]=i;
		sinh();
	}
	return 0;
}
