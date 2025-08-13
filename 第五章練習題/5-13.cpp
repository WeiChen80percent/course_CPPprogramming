#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

void guess(int map[][10],int map_check[][10]){
	int x1,y1,x2,y2;
	do{
		cout<<"Please input first x and y coordinate (x,y) (1~4): ";
		cin>>x1>>y1;
		cout<<"Please input second x and y coordinate (x,y) (1~4): ";
		cin>>x2>>y2;
	}while((x1==x2&&y1==y2)||x1>4||x1<1||x2>4||x2<1||y1>4||y1<1||y2>4||y2<1||map_check[x1][y1]==1||map_check[x2][y2]==1);
	if(map[x1][y1]==map[x2][y2]){
		map_check[x1][y1]=1;
		map_check[x2][y2]=1;
	}
}

int main(){
	srand(time(NULL));
	int map[10][10];
	int map_check[10][10];
	int num_used[10]={};
	for(int i=0;i<5;i++){
		for(int j=0;j<5;j++){
			map[i][j]=0;
			map_check[i][j]=0;
		}
	}
	for(int i=1;i<5;i++){
		map[0][i]=i;
		map[i][0]=i;
		map_check[i][0]=1;
		map_check[0][i]=1;
	}
	map_check[0][0]=1;
	
	int i=1,j=1;
	while(map[i][j]==0&&i<5){
		while(map[i][j]==0&&j<5){
			int random_num;
			do{
				random_num=rand()%8+1;
				map[i][j]=random_num;
				num_used[random_num-1]++;
			}while(num_used[random_num-1]>2);
			j++;	
		}
		j=1;
		i++;
	}
	
// debug
	for(int i=0;i<5;i++){
		for(int j=0;j<5;j++){
			cout<<map[i][j]<<" ";
		}
		cout<<endl;
	}	
//debug	

	int flag;
	do{
		flag=1;
		guess(map,map_check);
		for(int i=0;i<5;i++){
			for(int j=0;j<5;j++){
				if(map_check[i][j]==1){
					cout<<map[i][j]<<" ";
				}
				else{
					cout<<"*"<<" ";
					flag=0;
				}
			}
			cout<<endl;
		}
	}while(flag==0);
	
	cout<<"You win."<<endl;
	
}
