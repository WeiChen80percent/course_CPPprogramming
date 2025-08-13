#include <iostream>
using namespace std;
class data{
public:
    int a,b;
    data(int,int);
    void print_data();
    data operator+(data &y_data){
        int a_plus = a + y_data.a;
        int b_plus = b + y_data.b;
        data z_data(a_plus,b_plus);
        return z_data;
    }
};
data::data(int x = 0,int y = 0){
    a = x;
    b = y;
}
int main(){
    data d1(3,4), d2(6,3), d3;
    d3 = d1 + d2;
    cout << d3.a << " " << d3.b << endl;

    return 0;
}
