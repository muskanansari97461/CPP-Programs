#include<iostream>
using namespace std;
int power(int a, int b,int d,int e,int f){
  int c=1;
  int x=a*d*e*f;
  for (int i=1;i<=b;i++)
      c=c*x;
    return c;
}
int main(){
	cout<<power(2,3,4,5,6);
}
