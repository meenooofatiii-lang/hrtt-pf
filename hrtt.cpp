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

 void  falling(char grid[ROWS][LANES]) {
    for (int c = 0; c < LANES; c++) {
        for (int b = ROWS-1; b > 0; b--) {
            if (grid[b-1][c] != ' ') {
                grid[b][c] = grid[b-1][c];
                grid[b-1][c] = ' ';
                break;
            }
        }
    }
}
void title_display() {
    cout << "|   |  _____  |\\   /| _____        ____   _____  |       |" << endl;
    cout << "|   | |     | | \\ / | |            |   \\ |     | |   |   |" << endl;
    cout << "|---| |     | |  |  | |____  ---   |___/ |     | |  / \\  |" << endl;
    cout << "|   | |     | |     | |            |  \\  |     | | /   \\ |" << endl;
    cout << "|   | |_____| |     | |____        |   \\ |_____| |/     \\|" << endl;
    cout << endl;
    cout << "_____  \\   /  ____   _____  |\\   |  _____        _____  _____  |      _____  _____" << endl;
    cout << "  |     \\ /   |   \\    |    | \\  | |               |      |    |      |      |    " << endl;
    cout << "  |      |    |___/    |    |  \\ | |  __   ---     |      |    |      |____  |____" << endl;
    cout << "  |      |    |        |    |   \\| |   |           |      |    |      |          |" << endl;
    cout << "  |      |    |      __|__  |    | |___|           |    __|__  |____  |____  ____|" << endl;

    Sleep(2000);
}
void starting_timer () {

    cout<<"staring in 3..."<<endl;
    Sleep(800);
    system("cls");

    cout<<"staring in 2..."<<endl;
    Sleep(800);
    system("cls");

    cout<<"staring in 1..."<<endl;
    Sleep(800);
    system("cls");


}

int main() {
    title_display();
    system("cls");
    starting_timer();

    char grid[ROWS][LANES];
    for (int r = 0; r <ROWS ; r++) {
        for (int c = 0; c < LANES; c++)
            grid[r][c]=' ';
    }
    while (true ){
        system("cls");
        random_num_generation(grid);
        gridstructure(grid);
        falling(grid);
        Sleep(1000);
    }
}

