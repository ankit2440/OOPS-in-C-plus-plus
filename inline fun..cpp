#include <iostream>
using namespace std;

inline int square (int a)
{
	return a*a;
 } 
 inline int cube (int a)
 {
 	return a*a*a;
 }
 int main()
 {
 	cout<<"\n Square of 2 is "<<square(2);
 	cout<<"\n Cube of 4 is "<<cube(4);
 	return 0;
 }
