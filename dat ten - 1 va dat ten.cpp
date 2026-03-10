#include<bits/stdc++.h>
using namespace std;

bool ok=false;
void sinh(int a[],int n,int k)
{
	int i=k;
	while(a[i]==n-k+i && i>0) i--;
	if(i==0)
	{
		ok=true;
		return;
	}
	else
	{
		a[i]++;
		for(int j=i+1; j<=k; j++) a[j]=a[j-1]+1; //chinh bang a[j]=a[i]+j-i;
	}
}
int main()
{
	int n,k;
	cin >> n >> k;
	cin.ignore();
	int a[100];
	string s[50];
	set <string> se;
	for(int i=0; i<n; i++)
	{
		cin >> s[i];
		se.insert(s[i]);
	}
	vector <string> v;
	for(auto x : se) v.push_back(x);
	for(int i=1; i<=k; i++) a[i]=i;
	ok=false;
	while(!ok)
	{
		for(int i=1; i<=k; i++) cout << v[a[i]-1] <<" ";
		cout << endl;
		sinh(a,se.size(),k);
	}
}
