#include<iostream>
#include<conio.h>
 #include <cstdlib>
#include<string>
#include<cstring>
#include<ctime>
#include <iomanip>
#include<windows.h>
#include<stdlib.h>

using namespace std;
const int LANES=9;
const int ROWS=8;


void random_num_generation (char grid[ROWS][LANES]) {

        int num=0;
        num=rand()%9;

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

void falling(char grid[ROWS][LANES]) {
    for (int b = ROWS-1; b >0; b--) {
        for (int c = 0; c < LANES; c++) {
            if (grid[b-1][c] != ' ') {
                grid[b][c] = grid[b-1][c];
                grid[b-1][c ] = ' ';
            }
        }

    }
}
// void falling(char grid[ROWS][LANES]) {
//     for (int b =1; b<ROWS; b++) {
//         for (int c = 0; c < LANES; c++) {
//             if (grid[b+1][c] != ' ') {
//                 grid[b+2][c] = grid[b+1][c];
//                 grid[b+2][c ] = ' ';
//             }
//         }
//     }
// }

void cls() {
    for (int i = 0 ; i < 1000 ; i++) {
        cout<<"\n\n\n\\n";
    }
}
int main() {

    char grid[ROWS][LANES];

    for (int r = 0; r <ROWS ; r++) {
        for (int c = 0; c < LANES; c++)
            grid[r][c]=' ';
    }

    while (true) {
       system("cls");
        random_num_generation(grid);
       gridstructure(grid);
        falling(grid);
        Sleep(500);


    }
   // gridstructure(grid);
}