#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	int n;
	cin>>n;
	
	if(n>0&&(n&(n-1))==0)
	cout<<"Power of 2";
	else
	cout<<"Not a power of 2";
	return 0;
}
