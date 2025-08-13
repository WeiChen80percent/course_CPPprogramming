#include <iostream>
#include <algorithm>
#include <cstdlib>
#include <ctime>
using namespace std;
class data{
public:
    int a,b;
    data(int,int);
    bool operator < (data &y_data){
        if(b < y_data.b);
        else return b < y_data.b;
    }
};
data::data(int x = 0,int y = 0){
    a = x;
    b = y;
}
int main(){
    data arr[5];
    srand(time(NULL));
    for(int i = 0;i < 5;i++){
        arr[i].a = i;
        arr[i].b = rand()%30+1;
    }
    for(int i = 0;i < 5;i++) cout << arr[i].a << " " << arr[i].b << endl;
    sort(arr,arr+5);
    cout << "===========" << endl;
    for(int i = 0;i < 5;i++)
        cout << arr[i].b << " ";
    cout << endl;
    return 0;
}
