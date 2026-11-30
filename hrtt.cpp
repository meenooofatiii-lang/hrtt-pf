#include<iostream>
#include<conio.h>
#include <cstdlib>
#include<string>
#include<cstring>
#include<ctime>
#include <iomanip>
#include<windows.h>

using namespace std;
const int LANES=8;
const int ROWS=8;
struct letter {
    int lane;
    char key;
    int row;
};

void gridstructure(char grid[ROWS][LANES]) {

    string arr[8] = {"   | A | ", "S  | ", "D | ", " F | ", "J | ", "K  | ", "L | "};

    for (int i=0;i<8;i++) {
        cout<<arr[i];
    }
    cout<<endl;
    for (int i=0;i<ROWS;i++) {
        for (int b=0;b<LANES-4;b++) {
            grid[i][b]=' ';
            cout<<setw(5)<<" | "<<grid[i][b]<<" | ";

        }
        cout<<endl;

    }

}
 void random_num_generation (char grid[ROWS][LANES]) {
    int num=0;

for ( int b;b=1;) {
    for (int i=0;i<LANES;i++) {
        num = rand()%8;
        Sleep(1000);
        if (num==0)
            grid[i][b]='A';
       else  if (num==1)
            grid[i][b]='S';
      else   if (num==2)
            grid[i][b]='D';
      else   if (num==3)
            grid[i][b]='F';
     else    if (num==4)
            grid[i][b]='J';
     else    if (num==5)
         grid[i][b]='K';
        else  if (num==6)
            grid[i][b]='L';

    }
}
}
int main() {
    int count =0;
    char grid[ROWS][LANES];
    gridstructure(grid);
    random_num_generation(grid);
}