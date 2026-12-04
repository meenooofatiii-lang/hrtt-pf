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
char lives= 10;
string heart[5] = {
    " ** ** ",
    "*******",
    " ***** ",
    "  ***  ",
    "   *   "
};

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
                    exit(0);
                }

            }
        }

    }
}

void input(char grid[ROWS][LANES]) {
    while (kbhit()) {

        char key = getch();
        for (int i=0;i<ROWS;i++) {
            for (int b=0;b<LANES;b++) {
                if (b==0 &&  key=='a'|| key=='A') {
                    if (grid[i][0]=='A') {
                        count++;
                        grid[i][0]=' ';
                    }
                }

                else   if (b==1 &&  key=='s'|| key=='S') {
                    if (grid[i][1]=='S') {
                        count++;
                        grid[i][1]=' ';
                    }
                }

                else   if (b==2 &&  key=='d'|| key=='D'){
                    if (grid[i][2]=='D') {
                        count++;
                        grid[i][2]=' ';
                    }
                }
                else     if (b==3 &&  key=='f'|| key=='F') {
                    if (grid[i][3]=='F') {
                        count++;
                        grid[i][3]=' ';
                    }
                }

                else    if (b==4 &&  key=='g'|| key=='G'){
                    if (grid[i][4]=='G') {
                        count++;
                        grid[i][4]=' ';
                    }
                }

                else     if (b==5 &&  key=='h'|| key=='H') {
                    if (grid[i][5]=='H') {
                        count++;
                        grid[i][5]=' ';
                    }
                }

                else if (b==6 &&  key=='j'|| key=='J') {
                    if (grid[i][6]=='J') {
                        count++;
                        grid[i][6]=' ';
                    }
                }


                    else    if (b==7 &&  key=='k'|| key=='K') {
                        if (grid[i][7]=='K') {
                            count++;
                            grid[i][7]=' ';
                        }
                    }

                    else    if (b==8 &&  key=='l'|| key=='L') {
                        if (grid[i][8]=='L') {
                            count++;
                            grid[i][8]=' ';}
                    }else if (key=='q') {
                        exit(0);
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
void counting_lives () {
    cout<<setw(20)<<"lives: "<<endl;
    for (int row=0;row<5;row++) {
        for (int i=0; i<=lives;i++) {
            cout<<heart[row]<<" ";
        }cout<<endl;
    }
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
        input(grid);
        counting_scores();
        counting_lives();
        Sleep(1000);
    }
}

