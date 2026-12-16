#include<iostream>
using namespace std;
int frequency(int n, int freq){
	int a{},b{},count{};
	while(n>0){
		a=n/10;
		b=n%10;
		n=a;
		if(b==freq){
			count++;
		}
   }
   cout<<count;
}
int main(){
	int n{},freq{},a{};
	cin>>n;
	cin>>freq;
    frequency(n,freq);
	return 0;
}

