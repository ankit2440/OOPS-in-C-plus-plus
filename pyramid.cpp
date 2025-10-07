#include<iostream>
using namespace std;
int main()
{
	int i,k,n;
	cout<<"Enter the no of Rows :";
	cin>>n;
	for(i=1;i<=n;i++)
	{
		for(k=1;k<=i;k++)
		cout<<"*";
		cout<<"\n";
	}
	return 0;
}
