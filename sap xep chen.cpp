#include<bits/stdc++.h>
using namespace std;
void Insertion_Sort(int a[], int n) 
{
	cout << "Buoc 0: " << a[0] << endl;
	for (int i = 1; i < n; i++) 
	{
		int key = a[i];
		int p = i - 1;
		while (p >= 0 && key < a[p]) 
		{
			a[p + 1] = a[p]; 
			p--;
		}
		a[p + 1] = key;
		cout << "Buoc " << i << ": ";
		for (int k = 0; k <= i; k++) cout << a[k] << " ";
		cout << endl;
	}
}
int main()
{
	int n;
	cin >> n;
	int a[n];
	for(int i=0; i<n; i++) cin >> a[i];
	Insertion_Sort(a,n);
}

