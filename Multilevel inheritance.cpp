#include<iostream>
using namespace std;
class detail {
	protected:
		int roll;
		string nam;
		public:
			void getdata(){
				cout<<"\n Enter your name :";
				cin>>nam;
				cout<<"\n Enter your roll no.";
				cin>>roll;
			}
			void putdata(){
				cout<<"\n NAME :"<<nam;
				cout<<"\n ROLL NO."<<roll;
			}
};
class marks:public detail {
	protected:
		int math,sci;
		public:
			void input(){
				cout<<"\n Enter marks of maths:";
				cin>>math;
				cout<<"\n Enter marks of science:";
				cin>>sci;
			}
			void output(){
				cout<<"\n Marks of MATHS :"<<math;
				cout<<"\n Marks of SCIENCE :"<<sci;
			}
};
class result:public marks {
	public:
		void total(){
			cout<<"\n Total marks obtained in NATHS & SCIENCE :"<<math+sci;
		}
};
int main(){
	result r;
	r.getdata();
	r.input();
	r.putdata();
	r.output();
	r.total();
	return 0;
}
	
	

