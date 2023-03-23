#include <iostream>
#include <conio.h>
#include <string>
#define NEXTLINE '\n'

using std::cout;
using std::cin;
using std::string;

int sort(int numsArray[]);

int main()
{
	int numsArray[] = {9,8,7,6,5,4,3,2,1};
	int target = 0;

	int result = sort(numsArray);
	
	for(int i-0; i<=9; i++)
	{
		cout << "Sorted Array : " << result << " " << NEXTLINE;
	}

	cout << "" << NEXTLINE;

	return 0;
}

int sort(int numsArray[])
{
	for(int i=0; i<9; i++)
	{
		for(int j=1; j<9; j++)
		{
			if(numsArray[j] > numsArray[j+1])
			{
				int temp = numsArray[j];
				numsArray[j] = numsArray[J+1];
				numsArray[j+1] = temp;
			}
		}
	}
}