
#include <iostream>
#include <algorithm>
using namespace std;

void sapXepChanLe(int a[], int n) 
{
    int le[n/2], chan[n/2];
    int nLe = 0, nChan = 0;
    for (int i = 0; i < n; i++) 
	{
        if (i % 2 == 0) le[nLe++] = a[i];
        else chan[nChan++] = a[i];
    }

    sort(le, le + nLe);
    sort(chan, chan + nChan , greater<int>());

    int j = 0, k = 0;
    for (int i = 0; i < n; i++)
	{
        if (i % 2 == 0) a[i] = le[j++];
        else a[i] = chan[k++];
    }
}

int main() 
{
    int n;
    cin >> n;
    int a[n+5];
    for (int i = 0; i < n; i++) cin >> a[i];
    sapXepChanLe(a, n);
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
}
