#include<bits/stdc++.h>
using namespace std;

using ll=long long;
int main()
{
	int n;
	cin >> n;
	int a[n];
	for(int i=0; i<n; i++) cin >> a[i];
	sort(a,a+n);
	//ss 2 so nho nhat,2 so lon nhat,3 so lon nhat,2 so nho nhat voi 1 so lon nhat
	cout << max({a[0]*a[1],a[0]*a[1]*a[n-1],a[n-2]*a[n-1],a[n-3]*a[n-2]*a[n-1]});
}
