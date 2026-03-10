#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n,m,b[100000]={0};
		cin >> n >> m;
		int a[n+m];
		set <int> s;
		for(int i=0; i<n+m; i++) 
		{
			cin >> a[i];
			b[a[i]]++;
		}
		for(int i=0; i<n+m; i++)
		{
			s.insert(a[i]);
		}
		for(auto x:s) cout << x <<" ";
		cout << endl;
		for(int i=0; i<n; i++)
		{
			if(b[a[i]]>1) cout << a[i] <<" ";
			b[a[i]]=0;
		}
		cout << endl;
	}
}
