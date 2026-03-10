#include<bits/stdc++.h>
using namespace std;

int n,k;
int a[20];
int ok;
//in xau nhi phan
void in()
{
	for(int i=1; i<=n; i++)
	{
		if(a[i]==0) cout <<"A";
		else cout <<"B";
	}
	cout << endl;
}
//sinh xau nhi phan
void sinh()
{
	int i=n;
	while(a[i] == 1 && i>0)
	{
		a[i] = 0;
		i--;
	}
	if(i == 0) ok = 1;
	else a[i] = 1;
}
//kiem tra 1 xau co thoa man de bai khong
bool check()
{
	int cnt=0;
	int flat=0;
	for(int i=1; i<=n; i++)
	{
		if(a[i] == 0) cnt++;
		else cnt=0;
		if(cnt > k) return false;
		if(cnt == k) flat++;
	}
	if(flat!=1) return false;
	return true;
}
int main()
{
	cin >> n >> k;
	for(int i=1; i<=n; i++) a[i]=0;
	ok = 0;
	int res=0;
	while(!ok)
	{
		if(check()) res++;
		sinh();
	}
	ok = 0;
	cout << res << endl;
	while(!ok)
	{
		if(check()) in();
		sinh();
	}
}
