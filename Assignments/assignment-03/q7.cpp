#include <iostream>
using namespace std;

int main(){
	int h, i, j, rowDist, dx, t, eyeRow, eyeCol, e;
	cout << "Enter the size of the fish : ";
	cin >> h;

	if(h < 3)
	{
		cout << "Size must be 3 or more." << endl;
		return 0;
	}

	int c = 3*h;                      
	e = h/6;

	for(j = h; j >= -h; j--)          
	{
		rowDist = j;                  
		if(rowDist < 0)
			rowDist = -rowDist;

		for(i = 0; i <= 8*h; i++)     
		{
			dx = i - c;               
			t = i - 6*h;              

			eyeRow = j - h/2;         
			eyeCol = i - (h+1);       
			if(eyeRow < 0) eyeRow = -eyeRow;
			if(eyeCol < 0) eyeCol = -eyeCol;

			if(eyeRow <= e && eyeCol <= e)                      
			{
				cout << "o";
			}
			else if(i <= h/2 && rowDist <= (h/2 - i)/2)         
			{
				cout << " ";
			}
			else if(dx*dx + 9*rowDist*rowDist <= 9*h*h)         
			{
				cout << "*";
			}
			else if(t > 0 && rowDist <= t/2 && !(t > h && rowDist < (t - h)/2))   
			{
				cout << "*";
			}
			else
			{
				cout << " ";
			}
		}
		cout << endl;
	}
	return 0;
}
