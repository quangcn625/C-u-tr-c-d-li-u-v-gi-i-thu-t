#include<bits/stdc++.h>
using namespace std;

vector <int> adj[1001];
int a[1001][1001];

int main()
{
	int n;
	cin >> n;
	cin.ignore();
	for(int i=1; i<=n; i++)
	{
		string s;
		getline(cin,s);
		string tmp;
		stringstream ss(s);
		while(ss >> tmp)
		{
			//cho canh(1,2) vao ma tran co chi so a[1][2]=1
			a[i][stoi(tmp)]=1;
		}
	}
	for(int i=1; i<=n; i++)
	{
		for(int j=1; j<=n; j++) cout << a[i][j] <<" ";
		cout << endl;
	}
}
