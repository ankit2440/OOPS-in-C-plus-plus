#include<iostream>
using namespace std;
int main()
{
	int i,rev=0,orig;
	cout<<"Enter the number which to want to check :";
	cin>>i;
	orig=i;
	while(i>0)
{
	rev=(rev*10)+(i%10);
	i=i/10;
		}	
	if(orig==rev)
	cout<<"Number is palindrome";
	else
	cout<<"Number is not palindrome";
	return 0;
}
