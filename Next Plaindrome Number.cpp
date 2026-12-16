    #include<iostream>
using namespace std;
int main(){
	int n,digit,rev,temp;
	cin>>n;
 do{
 	n++;
 	temp=n;
 	rev=0;
 	while(temp>0){
 		digit=temp%10;
 		rev=rev*10+digit;
 		temp=temp/10;
	 }
 }while(n!=rev);
 cout<<n;
    
    return 0;
}    

