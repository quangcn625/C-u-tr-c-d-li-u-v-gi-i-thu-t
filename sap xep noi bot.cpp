#include<bits/stdc++.h>
using namespace std;

void bubble_sort(int a[],int n)
{
	int check;
	for(int i=0; i<n-1; i++)
	{
		check=0;
		for(int j=0; j<n-i-1; j++)
		{
			if(a[j+1]<a[j]) 
			{
				check=1;
				swap(a[j],a[j+1]);
			}
		}
		if(check) 
		{
			cout <<"Buoc "<< i+1 <<": ";
			for(int k=0; k<n; k++) cout << a[k] <<" ";
			cout << endl;
		}
	}
}

int main()
{
	int n;
	cin >> n;
	int a[n];
	for(int i=0; i<n; i++) cin >> a[i];
	bubble_sort(a,n);
}
