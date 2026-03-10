#include<bits/stdc++.h>
using namespace std;

struct Node
{
	int data;
	Node *left,*right;
	Node(int x)
	{
		data = x;
		left = right = NULL;
	}
};

typedef struct Node* node;
void inOrder(node root)
{
	if(root == NULL) return;
	inOrder(root -> left);
	cout << root -> data << " ";
	inOrder(root -> right);
}

void insert(node &root,int a[],int i,int n)
{
	if(i<n)
	{
		node tmp = new Node(a[i]);
		root = tmp;
		insert(root -> left,a,2*i+1,n);
		insert(root -> right,a,2*i+2,n);
	}
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n;
		cin >> n;
		int a[n];
		for(int i=0; i<n; i++) cin >> a[i];
		node root = new Node(a[0]);
		insert(root,a,0,n);
		inOrder(root);
		cout << endl;
	}
}
