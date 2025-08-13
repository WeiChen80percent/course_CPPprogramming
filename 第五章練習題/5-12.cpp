#include <iostream>
#include <ctime>
#include <cstdlib>
#include <cstring>
using namespace std;

void generation(char world[][80]){
	int count=0;
	int place;
	for(int i=0;i<22;i++){
		for(int j=0;j<80;j++){
			if(world[i][j]=='*'){
				if(world[i-1][j-1]=='*'){
					count++;
				}
				else if(world[i-1][j]=='*'){
					count++;
				}
				else if(world[i-1][j+1]=='*'){
					count++;
				}
				else if(world[i][j-1]=='*'){
					count++;
				}
				else if(world[i][j+1]=='*'){
					count++;
				}
				else if(world[i+1][j-1]=='*'){
					count++;
				}
				else if(world[i+1][j]=='*'){
					count++;
				}
				else if(world[i+1][j+1]=='*'){
					count++;
				}
				if(count==0||count==1||count>3){
					world[i][j]=='\0';
				}
				if(count==3){
					do{
						place=rand()%8;
					}while((place==0&&world[i-1][j-1]=='*')||(place==1&&world[i-1][j]=='*')||(place==2&&world[i-1][j+1]=='*')||(place==3&&world[i][j-1]=='*')||(place==4&&world[i][j+1]=='*')||(place==5&&world[i+1][j-1]=='*')||(place==6&&world[i+1][j]=='*')||(place==7&&world[i+1][j+1]=='*'));
					if(place==0){
						world[i-1][j-1]='*';
					}
					else if(place==1){
						world[i-1][j]='*';
					}
					else if(place==2){
						world[i-1][j+1]='*';
					}
					else if(place==3){
						world[i][j-1]='*';
					}
					else if(place==4){
						world[i][j+1]='*';
					}
					else if(place==5){
						world[i+1][j-1]='*';
					}
					else if(place==6){
						world[i+1][j]='*';
					}
					else if(place==7){
						world[i+1][j+1]='*';
					}
				}
				count=0;
			}
			else{
				continue;
			}
		}
	}
	for(int i=0;i<22;i++){
		for(int j=0;j<80;j++){
			world[i][j]='\0';
			cout<<world[i][j];
		}
		cout<<endl;
	}
	cout<<endl;
}

int main(){
	srand(time(NULL));
	string option;
	char world[22][80];
	for(int i=0;i<22;i++){
		for(int j=0;j<80;j++){
			world[i][j]='\0';
			cout<<world[i][j];
		}
		cout<<endl;
	}
	cout<<endl;
	do{
		generation(world);
		cout<<"Do you want to go to next generation? (Y/N): ";
		cin>>option;
	}while(option=="Y"||option=="y");
} 
