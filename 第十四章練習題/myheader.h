class shape{
	private:
		int area;
		int girth;
	protected:
		void setArea(int a);
		void setGirth(int g); 
	public:
		shape(){
			area=0;
			girth=0;
		}
		int getArea();
		int getGirth();
};

int shape::getArea(){
	return area;
}

int shape::getGirth(){
	return girth;
}

void shape::setArea(int a){
	area=a;
}

void shape::setGirth(int g){
	girth=g;
}

class circle:public shape{
	private:
		int radius;
	public:
		circle(){
			radius=0;
		}
		void setRadius(int r);
};

void circle::setRadius(int r){
	if(r>=0&&r<=100){
		radius=r;
		setArea(r*r*3.14159);
		setGirth(2*r*3.14159);
	}
}

class rectangle:public shape{
	private:
		int longside,shortside;
	public:
		rectangle(){
			longside=0;
			shortside=0;
		}
		void setSidelength(int l,int s);
};

void rectangle::setSidelength(int l,int s){
	if(l>=0&&l<=100&&s<l&&s>=0){
		longside=l;
		shortside=s;
		setArea(l*s);
		setGirth(2*(l+s));
	}
}


