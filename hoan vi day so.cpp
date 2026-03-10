#include<bits/stdc++.h>
using namespace std;
int n;
int a[10001];
bool ok=false;
void sinh()
{
	int i=n-1;
	while(a[i]>a[i+1] && i>0) i--;
	if(i==0) 
	{
		ok=true;
		return;
	}
	else
	{
		int k=n;
		while(a[i]>a[k] && k>0) k--;
		swap(a[i],a[k]);
		int l=i+1;
		int r=n;
		while(l<r)
		{
			swap(a[l],a[r]);
			l++;
			r--;
		}
	}
}
int main()
{
	cin >> n;
	for(int i=1; i<=n; i++) cin >> a[i];
	sort(a,a+n+1);
	ok=false;
	while(!ok)
	{
		for(int i=1; i<=n; i++) cout << a[i] <<" ";
		cout << endl;
		sinh();
	}
	//for(int i=1; i<=n; i++) cout << a[i] <<" ";
}
