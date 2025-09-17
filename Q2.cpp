#include<iostream>
using namespace std;
class student{
	private:
		string name;
		int rollno;
	public:
		void setname(string a){
			name=a;
		}
		void setrollno(int b){
			rollno=b;
		}
		string getname(){
			return name;
		}
		int getrollno(){
			return rollno;
		}
};
int main(){
	student s1;
	s1.setname("Ali Raza");
	s1.setrollno(1040);
	cout<<" NAME : \t"<<s1.getname();
	cout<<"\n Roll NO : \t"<<s1.getrollno();
}
