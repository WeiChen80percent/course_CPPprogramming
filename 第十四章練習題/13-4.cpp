#include <iostream>
#include <cstring>
using namespace std;

class UniversityStaff{
	private:
		string name;
	public:
		UniversityStaff(){
			name="";
		}
		UniversityStaff(string theName){
			name=theName;
		}
		UniversityStaff(const UniversityStaff& theObject){
			name=theObject.name;
		}
		string getName(){
			return name;
		}
		UniversityStaff& operator=(const UniversityStaff& rtSide){
			UniversityStaff temp(rtSide);
			return temp;
		}
		friend istream& operator>>(istream &is,UniversityStaff &staffObject ){
			is>>staffObject.name;
			return is;
		}
		friend ostream& operator<<(ostream &os,UniversityStaff &staffObject){
			os<<staffObject.name<<endl;
			return os;
		}
};

class student{
	private:
		string uniname;
		int regisnum;
		UniversityStaff proctor;
	protected:
		void setUniname(string u){
			uniname=u;
		}
		void setRegisnum(int r){
			regisnum=r;
		}
		void setProctor(UniversityStaff p){
			proctor=p;
		}
	public:
		student(){
			uniname="";
			regisnum=0;
		}
		string getUniname(){
			return uniname;
		}
		int getRegisnum(){
			return regisnum;
		}
		UniversityStaff getProctor(){
			return proctor;
		}
		student &operator=(const student &other){
			student temp(other);
			return temp;
		}
		student(const student &other){
			uniname=other.uniname;
			regisnum=other.regisnum;
			proctor=other.proctor;
		}
};

class science_student:public student{
	private:
		string science_discip;
		string undergrad_postgrad_course;
	public:
		science_student(){
			science_discip="";
			undergrad_postgrad_course="";
		}
		string getScience_discip(){
			return science_discip;
		}
		string getUndergrad_postgrad_course(){
			return undergrad_postgrad_course;
		}
		science_student &operator=(const science_student &other){
			science_student temp(other);
			return temp;
		}
		science_student(const science_student &other){
			setUniname(other.getUniname());
			setRegisnum(other.getRegisnum());
			setProctor(other.getProtector());
			science_discip=other.science_discip;
			undergrad_postgrad_course=other.undergrad_postgrad_course;
		}
};
