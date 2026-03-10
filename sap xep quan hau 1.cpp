#include<bits/stdc++.h>
using namespace std;

int a[20],b[20],n,xuoi[20],nguoc[20],dem;
void in()
{
	for(int i=1; i<=n; i++) cout << a[i] <<" ";
	cout << endl;
}
void quaylui(int i)
{
	for(int j=1; j<=n; j++)
	{
		if(b[j]==0 && xuoi[i-j+n]==0 && nguoc[i+j-1]==0)
		{
			a[i]=j;
			b[j]=1;
			xuoi[i-j+n]=1;
			nguoc[i+j-1]=1;
			if(i==n)
			{
//				in();
				dem++;
			}
			else quaylui(i+1);
			b[j]=0;
			xuoi[i-j+n]=0;
			nguoc[i+j-1]=0;
		}
	}
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		cin >> n;
		dem=0;
		quaylui(1);
		cout << dem << endl;
	}
}
