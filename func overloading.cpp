#include <iostream>
using namespace std;

void sum(int a, int b)
{
	cout<<"\n"<<a+b;
}
void sum(int a, int b, int c)
{
	cout<<"\n"<<a+b+c;
}
void sum(float a, float b)
{
	cout<<"\n"<<a+b;
}
int main()
{
sum(10,20);
sum(3,5,8);
sum(8.0f , 8.7f);
return 0;
}
