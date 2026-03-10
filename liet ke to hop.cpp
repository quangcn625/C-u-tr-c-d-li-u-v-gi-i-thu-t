#include<bits/stdc++.h>
using namespace std;
int n,k;
int a[1001];
bool ok=false;
void sinh()
{
	int i=k;
	while(a[i]==n-k+i && i>0) i--;
	if(i==0)
	{
		ok=true;
		return;
	}
	else
	{
		a[i]++;
		for(int j=i+1; j<=k; j++) a[j]=a[i]+j-i;
	}
}
int main()
{
	cin >> n >> k;
	set <int> s;
	for(int i=1; i<=n; i++)
	{
		int x;
		cin >> x;
		s.insert(x);
	}
	vector <int> v;
	for(auto x : s) v.push_back(x);
	n = s.size();
	ok=false;
	for(int i=1; i<=k; i++) a[i]=i;
	while(!ok)
	{
		for(int i=1; i<=k; i++) cout << v[a[i]-1] <<" ";
		cout << endl;
		sinh();
	}
}
