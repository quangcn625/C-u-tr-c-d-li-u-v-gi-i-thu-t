#include<bits/stdc++.h>
using namespace std;
void xepchen(int a[],int n)
{
	vector<vector<int>> v;
	int t=a[0];
	for(int i=1; i<n; i++)
	{
		int p=i-1;
		int res=a[i];
		while(p>=0 && res<a[p])
		{
			a[p+1]=a[p];
			p--;
		}
		a[p+1]=res;
		vector<int> v1;
		for(int k=0; k<=i; k++) v1.push_back(a[k]);
		v.push_back(v1);
	}
	for(int i=v.size()-1; i>=0; i--)
	{
		cout <<"Buoc "<< i+1 <<": ";
		for(int j=0; j<v[i].size(); j++) cout << v[i][j]<<" ";
		cout << endl;
	}
	cout <<"Buoc 0: "<< t;
}
int main()
{
	int n;
	cin >> n;
	int a[n];
	for(int i=0; i<n; i++) cin >> a[i];
	xepchen(a,n);
}
