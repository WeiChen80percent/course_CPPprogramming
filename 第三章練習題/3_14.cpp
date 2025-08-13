/*(This is an extension of an exercise from Chapter 1.) The Babylonian algorithm to 
compute the square root of a positive number n is as follows:
1. Make a guess at the answer (you can pick n/2 as your initial guess).
2. Compute r = n / guess.
3. Set guess= (guess + r) / 2.
4. Go back to step 2 for as many iterations as necessary. The more steps 2 and 3 
are repeated, the closer guess will become to the square root of n.
 Write a program that inputs a double for n, iterates through the Babylonian algorithm until the guess is within 1% of the previous guess, and outputs the answer 
as a double to two decimal places. Your answer should be accurate even for large 
values of n.

Programming Project 2.9 asked you to implement the Babylonian Algorithm to 
compute the square root of a number.
 Put this algorithm into a function and test it by using it to calculate the square root 
of several numbers. The function should return the square root as a double and 
also process the number n as a double

*/

#include <iostream>
#include <iomanip>
using namespace std;

double squareroot(double n){
	double guess=n/2,pre_guess;
	double r;
	double differ;
	while(differ>=pre_guess*0.01){
		r=n/guess;
		pre_guess=guess;
		guess=(guess + r)/2;
		differ=pre_guess-guess;
		if(differ<0){
			differ*=1;
		}
	}
	return guess;
}

int main(){
	double n;
	cout<<"Please input a number to calculate the squareroot: ";
	cin>>n;
	cout<<"The squareroot of the number "<<fixed<<setprecision(2)<<n<<" is: "<<squareroot(n);
}
