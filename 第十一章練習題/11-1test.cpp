#include <iostream>
#include "f.h"
#include "g.h"
	void A::g(){
		std::cout<<"g called."<<std::endl;
	}


int main(){
	using namespace A;
	f();
	g();
}
