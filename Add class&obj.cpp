#include <iostream>
using namespace std;

class addition
{
	int a,b;
	public:
		void getdata()
		{
		cout<<"\n Enter value of a & b :";
		cin>>a>>b;	
		}
		void display()
		{
			cout<<"\n Addition is ="<<a+b;
		}
};
int main()
{
	addition aa;
	aa.getdata();
	aa.display();
	return 0;
}
