#include <iostream>
using namespace std;

class demo
{
	int x;
	static int y;   //static data member
	public:
		void getdata()
		{
		cout<<"\n Enter a number :";
		cin>>x;
		y++;
	    }
	    void putdata()
	    {
	    cout<<"\n X ="<<x<<"\t Y ="<<y;	
		}
		static void abc()        //static member function
		{
			cout<<"\n static data member is : "<<y;
	
		}
};
 int demo::y;
 int main()
 {
 	demo aa;
 	aa.getdata()
 	aa.putdata();
 	aa.abc(); //called by object
 	demo::abc(); //called by class
 	return 0;
 }
 
