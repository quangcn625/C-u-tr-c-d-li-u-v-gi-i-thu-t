#include<bits/stdc++.h>
using namespace std;

long long solve(long long n,long long k)
{
	//trong day co (2^n)-1 ptu thi nua day co (2^n)/2=2^(n-1) ptu
	long long mid=pow(2,n-1);
	if(k==mid) return n;
	if(k<mid) return solve(n-1,k);
	return solve(n-1,k-mid);
}

// 1<= n <=25
// bang ma ascii(A,Z) = (65,98)

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		long long n,k;
		cin >> n >> k;
		cout << char(solve(n,k)+64) << endl;
	}
}
