#include<iostream>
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
	int b;
	public:
		void getdata(){
		cout<<"\n Enter value of B :";
		cin>>b;
    	}
        void putdata(){
        	cout<<"\n Value of B :"<<b;
        	cout<<"\n Addition of A & B is"<<a+b;
		}	
};
int main(){
	B aa;
	aa.input();
	aa.getdata();
	aa.output();
	aa.putdata();
	return 0;
}
