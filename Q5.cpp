#include<iostream>
using namespace std;
 class Concrete{
 	private:
 		string message;
 	public:
 		Concrete(string a){
 			message=a;
		 }
		void display(){
			cout<<"Message :"<<message;
		}
 };
 int main(){
 	string str;
 	cout<<" enter the message \n";
      getline(cin, str);
 	Concrete c(str);
 	c.display();
 }
