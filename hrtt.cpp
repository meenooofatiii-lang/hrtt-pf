#include<iostream>
#include<conio.h>
#include <cstdlib>
#include<string>
#include<cstring>
#include<ctime>
#include <iomanip>
#include<windows.h>

using namespace std;
const int LANES=9;
const int ROWS=8;


void random_num_generation (char grid[ROWS][LANES]) {
    int num=0;
    num=rand()%7;

    char key[LANES]={'A','S','D','F','G','H','J','K','L'};
    grid[ROWS-8][num]=key[num];

}
void gridstructure(char grid[ROWS][LANES]) {

    string arr[9] = {"   | A | ", "   | S | ","   | D | ","   | F | ","   | G | ","   | H | ","   | J | ","   | K | ","   | L | " };

    for (int i=0;i<9;i++) {
        cout<<arr[i];
    }
    cout<<endl;
    for (int i=0;i<ROWS;i++) {
        for (int b=0;b<LANES;b++) {
            cout<<setw(5)<<" | "<<grid[i][b]<<" | ";

        }
        cout<<endl;

    }

}



int main() {

    char grid[ROWS][LANES];

    for (int r = 0; r < ROWS; r++)
        for (int c = 0; c < LANES; c++)
            grid[r][c] = ' ';

    srand(static_cast<unsigned int>(time(nullptr)));
    //while (true) {
        random_num_generation(grid);
       // Sleep(1000);
    //}
    gridstructure(grid);
}