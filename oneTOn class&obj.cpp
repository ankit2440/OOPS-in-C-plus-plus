#include<iostream>
using namespace std;

class print
{
	int n;
	public:
	void getdata();
	void display();
};

void print::getdata() 
{
	cout<<"Enter value of n :";
	cin>>n;
}
void print::display()
{
int i;
for(i=1;i<=n;i++)
cout<<"\n"<<i;
}
int main()
{
	print aa;
	aa.getdata();
	aa.display();
	return 0;
}

