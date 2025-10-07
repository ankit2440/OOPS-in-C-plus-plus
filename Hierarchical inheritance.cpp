#include <iostream>
using namespace std;

class A {

		public:
			void output(){
				cout<<"\n Hello!";
			}
};
class B :public A{

	public:	
        void putdata(){
        	cout<<"\n How are you? ";
		}	
};
class C:public A {
	public:
		void show(){
			cout<<"\n I am Ankit ";
		}
};
int main() {
	C aa;
	aa.output();
	aa.show();
	B bb;
	bb.output();
	bb.putdata();
	return 0;
}
