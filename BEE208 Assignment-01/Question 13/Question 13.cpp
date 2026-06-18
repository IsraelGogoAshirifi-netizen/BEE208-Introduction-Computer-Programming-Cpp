#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	int a,b;
	cin>>a>>b;
	
	a=a^b;
	b=a^b;
	a=a^b;
	
	cout<<"a="<<a<<endl;
	cout<<"b="<<b;
	return 0;
}
