#include<iostream>
using namespace std;
 
 class demo
 {
 	int a,b;
 	public:
 		demo(){          //Default constructor
 		a=14;
 		b=18;
 	}
 	demo(int x,int y){   //Parameterised constructor
 		a=x;
 		b=y;
	 }
	 demo(demo &d){     //Copy constructor
	 	a=d.a;
	 	b=d.b;
	 }
	 void display(){
	 	cout<<"\n value of A ="<<a<<"\n value of B ="<<b;
	 }
 };
 
 int main()
 {
 	demo aa;
 	demo bb(12,16);
 	demo cc(bb);
 	aa.display();
 	bb.display();
 	cc.display();
 	return 0;
 }
