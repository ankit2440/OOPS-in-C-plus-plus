#include<iostream>
using namespace std;
class demo
{
int a,b;
public:
	demo()
	{	
	a=10;
	b=21;
    }
    void display()
    {
    	cout<<"\n a="<<a<<"\t b="<<b;
	}
};
int main()
{
	demo aa;
	aa.display();
	return 0;
}
