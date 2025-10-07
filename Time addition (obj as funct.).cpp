#include <iostream>
using namespace std;
#include <conio.h>

class time
{
	int h,m;
	public:
		void getdata()
		{
			cout<<"Enter hours and minutes :";
			cin>>h>>m;
		}
		void display()
		{
			cout<<"\n Hours ="<<h<<"\t Minutes ="<<m;
		}
		void sum(time t1,time t2)
		{
			h=(t1.m+t2.m)/60;
			m=(t1.m+t2.m)%60;
			h=h+(t1.h+t2.h);
		}
};
int main()
{
	time t1,t2,t3;
	t1.getdata();
	t2.getdata();
	t3.sum(t1,t2);
	t1.display();
	t2.display();
	t3.display();
	
	getch();
	return 0;
}
