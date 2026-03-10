#include<bits/stdc++.h>
using namespace std;

long long M=1e9+7;

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n;
		cin >> n;
		priority_queue < long long , vector<long long> , greater<long long> > q;
		long long res;
		for(int i=0; i<n; i++)
		{
			cin >> res;
			q.push(res);
		}
		long long kq=0;
		while(q.size()>1)
		{
			long long min1=q.top();q.pop();
			long long min2=q.top();q.pop();
			long long tmp=(min1+min2)%M;
			q.push(tmp);
			kq=kq+tmp;
			kq=kq%M;
		}
		cout << kq << endl;	
	}
}
