#include<bits/stdc++.h>
using namespace std;

int n;
char a[10],d[10];

void in()
{
	for(int i=1; i<n; i++) cout << a[i];
	cout << endl;
}
void Try(int i)
{
	memset(d,0,sizeof(d));
	for(char j='A'; i<n; j++)
	{
		if(d[j]!=0)
		{
			d[j]=1;
			a[i]=j;
			Try(i+1);
			d[j]=0;
		}
	}
}
int main()
{
	cin >> n;
	Try(1);
	in();
}
