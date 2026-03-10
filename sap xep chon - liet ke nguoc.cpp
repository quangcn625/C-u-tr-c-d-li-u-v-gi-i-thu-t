#include<bits/stdc++.h>
using namespace std;
void xepchon(int a[],int n)
{
	vector<vector<int>> v;
	for(int i=0; i<n-1; i++)
	{
		int t=i;
		for(int j=i+1; j<n; j++)
		{
			if(a[j]<a[t]) t=j;
		}
		swap(a[t],a[i]);
		vector<int> v1;	
		for(int k=0; k<n; k++)
		{
			v1.push_back(a[k]);
		}
		v.push_back(v1);
	}
	for(int i=v.size()-1; i>=0; i--)
	{
		cout <<"Buoc "<< i+1 <<": ";
		for(int j=0; j<v[i].size(); j++) cout << v[i][j] <<" ";
		cout << endl;
	}
}
int main()
{
	int n;
	cin >> n;
	int a[n];
	for(int i=0; i<n; i++) cin >> a[i];
	xepchon(a,n);
}
