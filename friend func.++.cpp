#include<iostream>
using namespace std;
class box{
	int length;
	friend void show();
};
void show(){
	box a;
	a.length=10;
	cout<<a.length<<endl;
}
int main(){
	show();
}

