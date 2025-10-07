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
class B :public A {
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
class C {
	protected:
		int c;
	public:
		 void enter(){
		 	cout<<"\n Enter value of C :";
		 	cin>>c;
		 }
		void show(){
			cout<<"\n Value of C  :"<<c;
		}
};
class D :public B,public C {
	public:
		void addition(){
			cout<<"\n Addition of A,B & c :"<<a+b+c;
		}
};
int main(){
	D aa;
	aa.input();
	aa.getdata();
	aa.enter();
	aa.output();
	aa.putdata();
	aa.show();
	aa.addition();
	return 0;
}
