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
int count=0;
int lives=3;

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
            if (i==ROWS-1) {
                cout<<setw(3)<<"_________";
            }
            else {
                cout<<setw(5)<<" | "<<grid[i][b]<<" | ";
            }

        }

        cout<<endl;

    }

}

void  falling(char grid[ROWS][LANES]) {
    for (int c = 0; c < LANES; c++) {
        for (int b = 0; b < ROWS - 1; b++) {
            if (grid[b][c] != ' ') {
                grid[b+1][c] = grid[b][c];
                grid[b][c] = ' ';
                break;
            }if (grid[ROWS][b]!=' ') {
                lives--;
                if (lives==0) {
                    break;
                }

            }
        }

    }
}

void input(char grid[ROWS][LANES]) {
    while (kbhit()) {

        char key = getch();
        for (int i=0;i<ROWS;i++) {
            for (int b=0;b<LANES;b++){
                if (b==0 && (  key=='a'|| key=='A')) {
                    grid[i][0]=' ';
                    count++;
                } if (b==1 &&( key=='s'|| key=='S') ){
                    grid[i][1]=' ';
                    count++;
                }if (b==2 &&( key=='d'|| key=='D')) {
                    grid[i][2]=' ';
                    count++;
                }if (b==3 && (key=='F'|| key=='f') ){
                    grid[i][3]=' ';
                    count++;
                }if (b==4 && (key=='G'|| key=='g')) {
                    grid[i][4]=' ';
                    count++;
                }if (b==5 &&( key=='h'|| key=='H') ){
                    grid[i][5]=' ';
                    count++;
                }if (b==6 && (key=='j'|| key=='J')) {
                    grid[i][6]=' ';
                    count++;
                }if (b==7 && (key=='K'|| key=='k') ){
                    grid[i][7]=' ';
                    count++;
                }if (b==8 && (key=='l'|| key=='L')) {
                    grid[i][8]=' ';
                    count++;
                }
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
void counting_scores () {
    cout<<setw(20)<<"score: "<<count<<endl;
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
        counting_scores();
        input(grid);
        Sleep(1000);
    }
}

