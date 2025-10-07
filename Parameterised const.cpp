#include<iostream>
using namespace std;
class demo
{
	int a,b;
	public:
		demo(int m,int n)
		{
		a=m;
		b=n;
		}
		void display()
		{
			cout<<"\n a="<<a<<"\t b="<<b;
		}
};
int main()
{
	int x,y;
	cout<<"Enter two numbers:";
	cin>>x>>y;
	demo aa(x,y);
	aa.display();
	return 0;
}
