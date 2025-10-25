#include<iostream>
using namespace std;

struct nilai {
	int uas;
	bool udah_uts;
};

int main () {
	
	nilai n;
	n.uas = 100;
	n.udah_uts = true ; 
	cout << sizeof(n) << '\n';
	
	int arr[5] = {1, 4, 2, 5};
	cout << sizeof(arr) << endl;
	cout << sizeof(arr[0]) << endl;
}
