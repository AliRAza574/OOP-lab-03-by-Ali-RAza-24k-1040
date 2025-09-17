#include<iostream>
using namespace std;
class Student{
	private:
		string name;
		int rollno;
		double marks;
		char grade;
	public:
		Student(){
			
		}
		Student(string a, int b,double c){
			name=a;
			rollno=b;
			marks=c;
		}
		void calculateGrade(){
			if(marks>=90 && marks<=100){
				grade='A';
			}
		else if(marks>=80 && marks<90){
				grade='B';
			}
		  else if(marks>=70 && marks<80){
				grade='C';
			
			}
			else{
				grade='F';
			}
		}
		void displayinfo(){
			cout<<"\n NAME \t"<<name<<"\n Roll NO :\t"<<rollno<<"\n MArks : \t"<<marks<<"\n GRade: \t"<<grade;
		}
			
};
int main(){
	Student s[2];
	int i;
	string str;
	int Roll_n;
	double Marks;
	for(i=0;i<2;i++){
	cout<<"enter your Name"<<endl;
	cin>>str;
	cout<<"enter your roll no"<<endl;
	cin>>Roll_n;
	cout<<"enter your marks"<<endl;
	cin>>Marks;
	 
 s[i]=Student (str,Roll_n,Marks);
	s[i].calculateGrade();
	
}
  for(i=0;i<2;i++){
	s[i].displayinfo();
}
	
    
	
	
}
