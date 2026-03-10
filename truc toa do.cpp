#include<bits/stdc++.h>
using namespace std;

struct toado
{
	int start,finish;
};

toado a[100005];

bool cmp(toado a,toado b)
{
	return a.finish < b.finish;
}

int main()
{
	int t,n;
	cin >> t;
	while(t--)
	{
		cin >> n;
		for(int i=0; i<n; i++)
		{
			cin >> a[i].start;
			cin >> a[i].finish;
		}
		sort(a,a+n,cmp);
		int cnt=1,i=0;
		for(int j=1; j<n; j++)
		{
			if(a[i].finish <= a[j].start)
			{
				i=j;
				cnt++;
			}
		}
		cout << cnt << endl;
	}
}
