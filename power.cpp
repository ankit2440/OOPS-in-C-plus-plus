#include<iostream>
using namespace std;
int main()lexicographical_compare
{
	int x,y,i,pro=1;
	cout<<" \n Enter value of X and Y :";
	cin>>x>>y;
	i=1;
	while(i<=y){
	
	pro=pro*x;
	i++;
}
cout<<"\n Final power= "<<pro;
return 0;
}
