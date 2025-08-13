#include <iostream>
using namespace std;
int main(){
	int a[] = {1,2,3,4,5,6};
	int *p = a;
	
	*p+= 100;
	*(p++) += 100;
	*(++p) += 100;
	
	for ( int i = 0 ; i < 6 ; i++ )
	    cout << a[i] << " ";

} 
