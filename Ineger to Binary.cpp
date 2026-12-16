#include<iostream>
using namespace std;
int main(){
	int n{},a{},b{};
	cout<<"enter your num ";
	cin>>n;
	if(n>0 && n<=15){
	 while(n>0){
	    a = n % 2;
	    n = n / 2;
	    b = b * 10 + a;
	   }
	   cout<< b;
	}else{
	   	cout<<"usual binary ";
	   }
	   return 0;
}

