#include<iostream>
using namespace std;
class Engine{
	public:
		int power;
};
class car{
	public:
		Engine e;
		string company;
		string color;
		
		void show(){
			cout<<"\n Company is:"<<company;
			cout<<"\n Color is:"<<color;
			cout<<"\n Engine power is:"<<e.power;
		}
};
int main(){
	car c;
	c.e.power=500;
	c.company="Hyundai";
	c.color="Black";
	c.show();
	return 0;
}
