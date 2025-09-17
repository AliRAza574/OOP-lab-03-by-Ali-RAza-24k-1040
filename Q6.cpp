#include <iostream>
using namespace std;
class Vehicle {
public:
    string make;
    string model;

    void displayinfo() {
        cout <<"Make: \t"<<make<< endl;
        cout <<" Model: \t"<<model<<endl;
    }
};
class Car:public Vehicle{
	
	public:
	string enginetype;
	void displayinfo(){
	Vehicle::displayinfo();
	cout<<"Engine Type : \t"<<enginetype<<endl;
}
	
};
int main(){
	
    Car c;
    c.make="Toyota";
    c.model="Corolla";
    c.enginetype="Hybrid";
cout<<" INFO \n"<<endl;
    c.displayinfo();
   

}
