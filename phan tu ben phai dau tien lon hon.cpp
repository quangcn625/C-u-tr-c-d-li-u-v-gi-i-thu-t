#include<bits/stdc++.h>
using namespace std;

int n;

void xuly(int a[],int n)
{
	stack <int> st;
	int b[n];
	for(int i=n-1; i>=0; i--)
	{
		while(!st.empty() && a[i]>=st.top()) st.pop();
		if(st.empty()) b[i]=-1;
		else b[i]=st.top();
		st.push(a[i]);
	}
	for(int i=0; i<n; i++) cout << b[i] <<" ";
	cout << endl;
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		cin >> n;
		int a[n];
		for(int i=0; i<n; i++) cin >> a[i];
		xuly(a,n);
	}
}
