#include<iostream>
using namespace std;

void tukar(int& a, int& b) {
	int c = a;
	a = b ;
	b = c ;
}

void tukar(int *a, int *b) {
	int c = *a;
	*a = *b ;
	*b = c ;
}


int main () {
	int a = 10;
	int b = 20;
	
	cout << "nilai awal\n" ;
	cout << "a\t: " << &a << '\n' ;
	cout << "a\t: " << &b << '\n' ;
}
