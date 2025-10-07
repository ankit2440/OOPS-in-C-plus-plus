#include<iostream>
using namespace std;

int main()
{
	int a,b,c;
	cout<<"\n Enter two numbers:";
	cin>>a>>b;
	try
	{
		if (b!=0)
		{
			c=a/b;
			cout<<"\n Division ="<<c;
		}
		else{
			throw(b);
		}
	}
	catch(int b){
		cout<<"\n Divided by "<< b<<" is not possible!";
	}
	return 0;
}
