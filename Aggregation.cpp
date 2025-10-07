#include<iostream>
using namespace std;
class Teacher{
	public:
		int id;
		string stream;
		string address;
		Teacher(int id,string str,string addr) {
			id=id;
			stream=str;
		    address=addr;
		}
};
class Student{
	public:
		
		Teacher *teacher;
		string name;
		string email;
		Student(string name,string email,Teacher *teacher){
			  name=name;
			  email=email;
			  
		    cout<<"Name:"<<name<<endl;
			cout<<"Email:"<<email<<endl;
			cout<<"ID:"<<teacher->id<<endl;
			cout<<"Stream:"<<teacher->stream<<endl;
			cout<<"Address:"<<teacher->address<<endl;
			
		}
};
int main(){
	Teacher t1=Teacher(123,"science","Delhi");
	Student s1=Student("Ankit","aksin@hmdm",&t1);
	return 0;
}



