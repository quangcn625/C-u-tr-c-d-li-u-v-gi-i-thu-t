#include<bits/stdc++.h>
using namespace std;

int n,m;
vector <pair<int,int>> v1;

int main()
{
	cin >> n;
	cin.ignore();
	for(int i=1; i<=n; i++)
	{
		string s,res;
		getline(cin,s);
		stringstream ss(s);
		while(ss >> res)
		{
			if(stoi(res)>i)
			{
				v1.push_back({i,stoi(res)});
			}
		}
	}
	for(auto x : v1)
	{
		cout << x.first <<" "<< x.second << endl;
	}
}


