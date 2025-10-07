#include <iostream>
using namespace std;

class reverse
{
	int n;
	public:
		void getdata()
		{
			cout<<"Enter the no you want to reverse :";
			cin>>n;
		}
		void display()
		{
			int x=0;
			for(  ;n>0;n=n/10)
			x=(x*10)+n%10;
			cout<<"Reverse no is :"<<x;
		}
};
int main()
{
	reverse aa;
	aa.getdata();
	aa.display();
	return 0;
}
