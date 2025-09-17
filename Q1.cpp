#include<iostream>
using namespace std;
class student{
	public:
	string name;
	int rollno;
};
int main(){
	student s1;
	s1.name="Ali Raza";
	s1.rollno=1040;
	cout<<" NAme : \t"<<s1.name<<"\n Roll no : \t"<<s1.rollno<<endl;
}
