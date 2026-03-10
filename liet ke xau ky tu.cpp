#include<bits/stdc++.h>
using namespace std;

char x[100],n;
int k;

void quaylui(int i,char a)
{
	for(char j=a; j<=n; j++)
	{
		x[i]=j;
		if(i==k)
		{
			for(int t=1; t<=k; t++) cout << x[t];
			cout << endl;
		}
		else quaylui(i+1,j);
	}
}
int main()
{
	cin >> n >> k;
	quaylui(1 , 'A');
}
