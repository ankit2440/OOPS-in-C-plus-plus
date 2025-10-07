#include <iostream>
using namespace std;

void add(int a=9,int b=8);
int main()
{
	add();
	add(10);
	add(4,8);
	return 0;
}
void add(int a,int b)
{
	cout<<"\n Addition ="<<a+b;
}

