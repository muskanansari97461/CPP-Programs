#include<iostream>
using namespace std;
struct shape{
	virtual void draw(){
		cout<<"shape"<<endl;
	}
};
struct circle:shape{
	void draw() override{
	cout<<"circle"<<endl;
	}
};
int main(){
	shape*p=new circle();
	p->draw();
	delete p;
	return 0;
}
