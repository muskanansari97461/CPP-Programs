#include<iostream>
using namespace std;
class A{
	public:
	void show(){
		cout<<"I am base";
	}
};
class B:public A{
	public:
		void show(){
			cout<<"I am derived";
		}
};
int main (){
	B b1;
	b1.show();
}
