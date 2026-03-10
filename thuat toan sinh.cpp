#include<bits/stdc++.h>
using namespace std;
int a[100],n,stop;
void kt()
{
	for(int i=1; i<=n; i++) a[i]=0;
}
void in() 
{
	for(int i=1; i<=n; i++) cout << a[i] << " ";
	cout << endl;
}
bool check(int a[])
{
	int l=1,r=n;
	while(l<r)
	{
		if(a[l]!=a[r]) return false;
		l++; 
		r--;
	}
	return true;
}
void Sinh() 
{
	int i = n;
	while (a[i] == 1) 
	{
		a[i] = 0;
		i--;
	}
	if (i == 0) stop = 1;
	else a[i]=1;
}

int main() 
{
	cin >> n;
	kt();
	stop = 0;
	while (stop != 1) 
	{
		if (check(a) == true) in();
		Sinh();
	}
}
