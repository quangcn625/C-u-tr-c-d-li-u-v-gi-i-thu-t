#include<bits/stdc++.h>
using namespace std;

vector <vector<int>> v;
void quaylui(int a[],int n)
{
	vector <int> v1;
	if(n>0)
	{
		for(int i=0; i<n-1; i++) 
		{
			v1.push_back(a[i]);
		}
		v1.push_back(a[n-1]);
		v.push_back(v1);
		for(int i=0; i<n-1; i++)
		{
			a[i]=a[i]+a[i+1];
		}
		quaylui(a,n-1);
	}
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n;
		cin >> n;
		int a[n];
		for(int i=0; i<n; i++) cin >> a[i];
		quaylui(a,n);
		for(int i=v.size()-1; i>=0; i--)
		{
			cout << "[";
			for(int j=0; j < v[i].size()-1; j++) cout << v[i][j] << " ";
			cout << v[i][v[i].size()-1] <<"]";
			cout << " ";
		}
		cout << endl;
		v.clear();
	}
}
