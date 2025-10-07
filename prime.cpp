#include<iostream>
using namespace std;
int main()
{
	int i,j,count=0;
	cout<<" \n Enter the number :";
	cin>>i;
	j=1;
	while(j<=i)
	
	{
		if(i%j==0)
		count=count+1;
		j++;
	}
	if(count ==2)
	cout<<"\n Number is prime";
	else
	cout<<"\n Number is composite";
	return 0;
	}
