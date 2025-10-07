#include <iostream>
using namespace std;

class A {
	protected :
		int a;
		public:
			void input() {
			cout<<"\n Enter value of A :";
			cin>>a;	
			}
			void output(){
				cout<<"\n Value of A :"<<a;
			}
};
class B {
	protected:
	int b;
	public:
		void getdata(){
		cout<<"\n Enter value of B :";
		cin>>b;
    	}
        void putdata(){
        	cout<<"\n Value of B :"<<b;
		}	
};
class C:public A,public B {
	public:
		void addition(){
			cout<<"\n Addition of A & B is :"<<a+b;
		}
};
int main(){
	C aa;
	aa.input();
	aa.getdata();
	aa.output();
	aa.putdata();
	aa.addition();
	return 0;
}
