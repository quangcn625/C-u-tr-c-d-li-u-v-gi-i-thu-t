#include<bits/stdc++.h>
using namespace std;

void thaphn(int n , char nguon , char trunggian , char cuoi)
{
	if(n==1) 
	{
		cout << nguon <<" -> "<< cuoi;
		cout << endl;
	}
	else
	{
		thaphn(n-1 , nguon , cuoi , trunggian);
		thaphn(1 , nguon , trunggian , cuoi);
		thaphn(n-1 , trunggian , nguon , cuoi);
	}
}

int main()
{
	int n;
	cin >> n;
	thaphn( n , 'A' , 'B' , 'C');
}
