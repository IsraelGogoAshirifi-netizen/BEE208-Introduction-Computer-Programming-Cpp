#include <iostream>
#include<cmath>
#include<iomanip>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	long long binary;
	cin>>binary;
	
	int decimal=0,i=0,rem;
	
	while(binary!=0){
		rem=binary%10;
		decimal+=rem*pow(2,i);
		binary/=10;
		i++;
	}
	
	cout<<"Decimal:"<<decimal<<endl;
	cout<<"Hexdecimal:"<<hex<<decimal<<endl;
	cout<<"Octal:"<<oct<<decimal<<endl; 

	
	return 0;
}
