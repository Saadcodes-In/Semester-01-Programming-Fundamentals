#include <iostream>
using namespace std;

int main(){
	int n,sum;
	
	cout << "Enter a number for Pascal Triangle (1-10) ";
	cin >> n;
	if(n>0 && n<10){
		for(int i = 1;i<=n;i++){
			int pt = 1;
			sum = 0;
			for(int k = n-i ; k>0 ; k--){
				cout << " ";
				}
			for(int j = 1;j<=i;j++){
				cout << pt << " ";
				sum += pt;
				pt = pt * (i-j)/j;
			
					}
		cout << " |" << "Sum: " << sum;			
		cout << endl;
		}
	}
	else{
		cout << "Invalid input";
		return 0;
		}
		
		
	
	int n1;
	int prev;
	cout << "Enter rows for sierpinki seal (1-40): ";
	cin >> n1;
	if(n1>0 && n<40){
		for(int i = 1;i<=n1;i++){
			for(int k = i;k<=n;k++){
				cout << " ";
				}
			prev = 1;
			for(int j = 1;j<=i;j++){
				if(prev % 3==1){
					cout << "* ";
					}
				else if(prev % 3 ==2){
					cout << "+ ";
					}
				else if(prev % 3 == 0){
					cout << "  ";
					}
					prev = prev * (i-j)/j;
					}
				
				cout << endl;
	
					}
			}
	else{
		cout << "Invalid input";
		return 0;
		
	}
	return 0;
	
	}
