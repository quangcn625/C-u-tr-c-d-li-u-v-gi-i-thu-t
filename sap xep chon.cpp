#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	int a[t];
	for(int i=0; i<t; i++) cin >> a[i];
	for(int i=0; i<t-1; i++)
	{
		int min=i;
		for(int j=i+1; j<t; j++)
		{
			if(a[j]<a[min]) min=j;
		}
		swap(a[min],a[i]);
		cout <<"Buoc "<< i+1 <<": ";
		for(int i=0; i<t; i++) cout << a[i] <<" ";
		cout << endl;
	}
}
