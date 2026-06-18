#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	string str;
	cin>>str;
	
	if(str.find('a')!=string::npos)
	cout<<"Contains'a'";
	else
	cout<<"Does not contain 'a'";
	
	return 0;
}
