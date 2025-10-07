#include <iostream>
using namespace std;

class A {
	protected:
		int x;
	public:
		virtual void getdata() {
			cout<<"\n Enter value of x:";
			cin>>x;
		}
		
};
class B :public A {
	int y;
	public:
		void getdata() {
			cout<<"\n Enter value of y:";
			cin>>y;
	}
	void display() {
	
		cout<<"\n X+Y="<<x+y;
		}
};
int main() {
	A*ptr;
	B aa; 
	ptr=&aa; 
	ptr->getdata();
   aa.A::getdata();
	aa.display();
	return 0;
}
