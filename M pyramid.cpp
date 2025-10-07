#include<iostream>
using namespace std;
int main()
{
	int n,i,b,j;
	cout<<"Enter no of Rows :";
	cin>>n;
	for(i=1;i<=n;i++)
	{
		for(b=1;b<=n-i;b++)
		cout<<" ";
		for(j=1;j<=2*i-1;j++)
		cout<<"*";
		cout<<"\n";
	}
	return 0;
}
      
