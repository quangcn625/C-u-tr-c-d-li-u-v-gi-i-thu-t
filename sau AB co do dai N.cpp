#include<bits/stdc++.h>
using namespace std;
int n;
char a[15];
bool check=false;
void in()
{
	for(int i=1; i<=n; i++) cout << a[i];
	cout <<" ";
}
void sinh()
{
	int i=n;
	while(a[i]=='B' && i>0) i--;
	if(i==0)
	{
		check=true;
		return;
	}
	else
	{
		a[i]='B';
		for(int j=i+1; j<=n; j++) a[j]='A';
	}
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		cin >> n;
		for(int i=1; i<=n; i++) a[i]='A';
		check=false;
		while(!check)
		{
			in();
			sinh();
		}
		cout << endl;
	}
}
