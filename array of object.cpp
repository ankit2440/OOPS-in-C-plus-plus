// It demonstrate the arry of the objects in CPP
/*#include <iostream>
using namespace std;
class hello
{

int a,b ;
public:
	void getdata();
	void display();
};
void hello::getdata()
{
	cout<<"Enter two numbers :";
	cin>>a>>b;
}
void hello::display()
{
	cout<<"\n a="<<a<<"\t b="<<b;
}
int main()
{
	hello aa[5];
	int i;
	for(i=0;i<5;i++)
	aa[i].getdata();
	for(i=0;i<5;i++)
	aa[i].display();
	return 0;

}*/

#include <iostream>
using namespace std;
class hello
{

	int a, b, i;

public:
	void getdata();
	void display();
};
void hello::getdata()
{
	for (i = 0; i < 5; i++)
		cout << "Enter two numbers :";
	cin >> a >> b;
}
void hello::display()
{
	for (i = 0; i < 5; i++)
		cout << "\n a=" << a << "\t b=" << b;
}
int main()
{
	hello aa[5];
	int i = 0;
	aa[i].getdata();
	aa[i].display();
	return 0;
}
