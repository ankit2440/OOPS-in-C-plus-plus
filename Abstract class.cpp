#include <iostream>
using namespace std;

//Abstract class
class Area {
	public:
	virtual void input() =0;
	virtual void output() =0;
	
   void calculateArea(){
   	input();
   	output();
   }
};

class rectangle :public Area {
	public:
		int l,b;
		void input() override {
		cout<<"\n Enter Length and Breadth of rectangle:";
		cin>>l>>b;
		}
		void output() override {
			cout<<"\n Area of rectangle is :"<<l*b;
	}
	
};

class square :public Area {
	public:
		int s;
		void input() override {
		cout<<"\n Enter Side  of square:";
		cin>>s;
		}
		void output() override {
			cout<<"\n Area of square is :"<<s*s;
		}
};

int main() {
	rectangle rect;
	square squ;
	
	rect.calculateArea();
	squ.calculateArea();
	return 0;
}






