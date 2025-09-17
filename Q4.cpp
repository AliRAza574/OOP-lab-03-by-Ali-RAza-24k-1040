#include<iostream>
using namespace std;
class  calculator{
	private: 
	int num1;
	int num2;
	
  public:
  void setnum1(int a);  
    void setnum2(int b);
    int display();
	
};
void calculator ::setnum1(int a){
	num1=a;
}
void calculator::setnum2(int b){
	num2=b;
}

int calculator::display(){
	int sum=0;
	sum+=num1+num2;
	return sum;
}
int main(){
	calculator p;
	int n,n1;
	cout<<" enter the value of n and n1 \n"<<endl;
	cin>>n>>n1;
	p.setnum1(n);
	p.setnum2(n1);
	int result=p.display();
	cout<<"sum of \t"<<n<<"  and \t"<<n1<<" is : \t"<<result;
	
}
