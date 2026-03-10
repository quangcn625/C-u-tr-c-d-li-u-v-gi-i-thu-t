#include<bits/stdc++.h>
using namespace std;
void sapxep(int a[],int n)
{
	vector < vector<int>> v;
	for(int i=0; i<n-1; i++)
	{
		for(int j=i+1; j<n; j++)
		{
			if(a[i]>a[j]) swap(a[i],a[j]);
		}
		vector<int> v1;
		for(int k=0; k<n; k++) v1.push_back(a[k]); //them phan tu vao v1;
		v.push_back(v1); //them phan tu vao v
	}
	for(int i=v.size()-1; i>=0; i--)
	{
		cout <<"Buoc "<< i+1<<": ";
		for(int j=0; j<v[i].size(); j++) cout << v[i][j] <<" ";
		cout << endl;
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
		sapxep(a,n);
	}
}
