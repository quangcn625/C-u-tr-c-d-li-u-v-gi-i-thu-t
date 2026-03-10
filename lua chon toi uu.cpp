#include<bits/stdc++.h>
using namespace std;

struct CV
{
	int start,finish;
};
 
CV a[100005];

bool cmp(CV a, CV b)
{
	return a.finish < b.finish;
}
int main()
{
	int t,n,i;
	cin >> t;
	while(t--)
	{
		cin >> n;
		for(i=0; i<n; i++)
		{
			cin >> a[i].start;
			cin >> a[i].finish;
		}
		sort(a,a+n,cmp);
		i=0;
		int dem=1;
		for(int j=1; j<n; j++)
		{
			if(a[i].finish <= a[j].start) 
			{
				i=j;
				dem++;
			}
		}
		cout << dem << endl;
	}
}
