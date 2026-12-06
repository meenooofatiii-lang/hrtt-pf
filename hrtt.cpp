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
int lives=10;
int choice;
int num =0;
int in_correct=0;

void random_num_generation (char grid[ROWS][LANES]) {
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
         if (i==ROWS) {
             cout<<setw(3)<<"------"<<setw(5);
         }
         else {
             cout<<setw(5)<<" | "<<grid[i][b]<<" | ";
         }

        }

        cout<<endl;

    }

}

void  falling(char grid[ROWS][LANES]) {
        for (int b = ROWS -1; b > 0; b--) {
            for (int c = 0; c < LANES; c++) {
            if (grid[b-1][c] != ' ') {
                grid[b][c] = grid[b-1][c];
                grid[b-1][c] = ' ';

            }

            }
        }

    }


void input(char grid[ROWS][LANES]) {
    while (kbhit()) {

char key = getch();
        for (int i=ROWS-1;i>0;i--) {
            for (int b=0;b<LANES;b++) {
                if (b==0 && ( key=='a'|| key=='A')) {
                            if (grid[i][0]=='A') {
                      if (grid[i-1][b] == ' ')
                        count++;
                        grid[i][0]=' ';
                                i=0;
                    }
                }

                else   if (b==1 && ( key=='s'|| key=='S') ){
                    if (grid[i][1]=='S') {
                        if (grid[i-1][b]== ' ')
                        count++;
                        grid[i][1]=' ';
                        i=0;
                    }
                }

                else   if (b==2 && ( key=='d'|| key=='D')){
                    if (grid[i][2]=='D') {
                        if (grid[i-1][b]== ' ')
                        count++;
                        grid[i][2]=' ';
                        i=0;
                    }
                }
                else     if  (b==3 &&  (key=='f'|| key=='F')) {
                    if (grid[i][3]=='F') {
                        if (grid[i-1][b]== ' ')
                        count++;
                        grid[i][3]=' ';
                        i=0;
                    }
                }

                else    if  (b==4 &&  (key=='g'|| key=='G')){
                    if (grid[i][4]=='G') {
                        if (grid[i-1][b]== ' ')
                        count++;
                        grid[i][4]=' ';
                        i=0;
                    }
                }

                else     if (b==5 && ( key=='h'|| key=='H')) {
                    if (grid[i][5]=='H') {
                        if (grid[i-1][b]== ' ')
                        count++;
                        grid[i][5]=' ';
                        i=0;
                    }
                }

                else if (b==6 && ( key=='j'|| key=='J')) {
                    if (grid[i][6]=='J') {
                        if (grid[i-1][b]== ' ')
                        count++;
                        grid[i][6]=' ';
                        i=0;
                    }
                }


                else    if (b==7 &&(  key=='k'|| key=='K')) {
                    if (grid[i][7]=='K') {
                        if (grid[i-1][b]== ' ')
                        count++;
                        grid[i][7]=' ';
                        i=0;
                    }
                }

                else    if (b==8 && ( key=='l'|| key=='L')){
                    if (grid[i][8]=='L') {
                        if (grid[i-1][b]== ' ')
                        count++;
                        grid[i][8]=' ';
                        i=0;
                    }
                }else if (key=='q'|| key=='Q') {
                    system("cls");
                    cout<<setw(50)<<" YOUR SCORE IS "<<count;
                    system("cls");
                        cout << " _____      /\\      |\\   /| _____        ____   |       |  _____  _____" << endl;
                        cout << "|          /  \\     | \\ / | |           |    |  |   |   |  |       |   \\" << endl;
                        cout << "|   __    /----\\    |  |  | |____       |    |  |  / \\  |  |____   |___/" << endl;
                        cout << "|    |   /      \\   |     | |           |    |  | /   \\ |  |       |  \\" << endl;
                        cout << "|____|  /        \\  |     | |____       |____|  |/     \\|  |____   |   \\" << endl;
                        cout << endl;

                        Sleep(2500);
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
    system("cls");
}
void starting_timer () {

    cout<<"starting in 3..."<<endl;
    Sleep(800);
    system("cls");

    cout<<"starting in 2..."<<endl;
    Sleep(800);
    system("cls");

    cout<<"starting in 1..."<<endl;
    Sleep(800);
    system("cls");
}
void counting_scores () {
    cout<<setw(20)<<"score: "<<count<<endl;
    cout<<setw(20)<<"incorect : "<<in_correct<<endl;


}
void counting_lives ( char  grid[ ROWS ][LANES]) {


        for (int c = 0; c < LANES; c++)
            if (grid[ROWS-1][c] != ' ') {
                lives--;
                grid[ROWS-1][c]=' ' ;

            }
if (lives==0) {
    system("cls");
    cout<<setw(50)<<" YOUR SCORE IS "<<count;
   Sleep(2500);
    system("cls");

        cout << " _____      /\\      |\\   /| _____        ____   |       |  _____  _____" << endl;
        cout << "|          /  \\     | \\ / | |           |    |  |   |   |  |       |   \\" << endl;
        cout << "|   __    /----\\    |  |  | |____       |    |  |  / \\  |  |____   |___/" << endl;
        cout << "|    |   /      \\   |     | |           |    |  | /   \\ |  |       |  \\" << endl;
        cout << "|____|  /        \\  |     | |____       |____|  |/     \\|  |____   |   \\" << endl;
        cout << endl;

    Sleep(2500);
    exit(0);
}

}
void incorrect (char grid[ROWS][LANES]) {
    while (kbhit()) {
        char key = getch();
        for (int i=ROWS-1;i>0;i--) {
            for (int b=0;b<LANES;b++) {
                if (b==0 && ( key!='a' && key!='A')) {
                    in_correct++;
                }
                    if (b==1 && ( key!='s'&&  key!='S')) {
                        in_correct++;
                    }
                        if (b==2 && ( key!='d'&& key!='D')) {
                            in_correct++;
                        }
                            if (b==3 && ( key!='f'&& key!='F')) {
                                in_correct++;
                            }
                                if (b==4 && ( key!='g'&& key!='G')) {
                                    in_correct++;
                                }
                                    if (b==5 && ( key!='h'&& key!='H')) {
                                        in_correct++;
                                    }
                                        if (b==6 && ( key!='j'&& key!='J')) {
                                            in_correct++;
                                        }
                                            if (b==7  && ( key!='k'&& key!='K')) {
                                                in_correct++;
                                            }

                                                if (b==8  && ( key!='l'&&  key!='L')) {
                                                    in_correct++;

                }
            }
        }
    }
}


void show_menu () {
     system("cls");
    cout<<" The Game has 4 levels  : "<<endl;

    cout<<setw(10)<<" 1. easy "<<endl;
    cout<<setw(10)<<" 2. medium "<<endl;
    cout<<setw(10)<<" 3. hard "<<endl;
    cout<<setw(10)<<" 4. monster level; "<<endl;


    cout<<"enter your  choice : ";
    cin>>choice;

}

void display_lives  () {
        SetConsoleOutputCP(CP_UTF8);

    if (lives==1)
    cout <<setw(20)<<" lives :"<< "♥";
    else if (lives==2)
        cout <<setw(20)<<" lives :"<< " ♥ ♥ ";
    else if (lives==3)
        cout <<setw(20)<<" lives :"<< " ♥ ♥ ♥  ";
        else if (lives==4)
            cout <<setw(20)<<" lives :"<< " ♥ ♥ ♥ ♥ ";
            else if (lives==5)
                cout <<setw(20)<< " lives :"<<" ♥ ♥ ♥ ♥ ♥   ";
                else if (lives==6)
                    cout <<setw(20)<<" lives :"<< " ♥ ♥ ♥ ♥ ♥ ♥ ";
                    else if (lives==7)
                        cout <<setw(20)<<" lives :"<< " ♥ ♥ ♥ ♥ ♥ ♥ ♥  ";
                        else if (lives==8)
                            cout <<setw(20)<< " lives :"<<" ♥ ♥ ♥ ♥ ♥ ♥ ♥ ♥  ";
                            else if (lives==9)
                                cout <<setw(20)<< " lives :"<<" ♥ ♥ ♥ ♥ ♥ ♥ ♥ ♥ ♥  ";

                            else if (lives==10)
                                cout <<setw(20)<<" lives :"<< " ♥ ♥ ♥ ♥ ♥ ♥ ♥ ♥ ♥ ♥ ";

}
void accuracy () {



}
int main() {
    title_display();
    show_menu();

    system("cls");
    starting_timer();
    srand(static_cast<unsigned>(time(nullptr)));

    char grid[ROWS][LANES];
    for (int r = 0; r <ROWS ; r++) {
        for (int c = 0; c < LANES; c++)
            grid[r][c]=' ';
    }

    switch (choice) {
        case 1:

            while (true ) {
                system("cls");
                random_num_generation(grid);
                gridstructure(grid);
                falling(grid);
                input(grid);
                counting_lives(grid );
                counting_scores();
                display_lives();
                incorrect(grid );
                Sleep(2300);


            }
        case 2:
            while (true ) {
                system("cls");
                random_num_generation(grid);
                gridstructure(grid);
                falling(grid);
                input(grid);
                counting_lives(grid );
                counting_scores();
                display_lives();
                incorrect(grid );
                Sleep(1200);
            }
            break;
        case 3:
            while (true ) {
                system("cls");
                random_num_generation(grid);
                gridstructure(grid);
                falling(grid);

                input(grid);
                counting_lives(grid );
                counting_scores();
                display_lives();
                incorrect(grid );
                Sleep(550);

            }
        case 4 :  while (true ) {
            system("cls");
            random_num_generation(grid);
            gridstructure(grid);
            falling(grid);
            input(grid);
            counting_lives(grid );
            counting_scores();
            display_lives();
            incorrect(grid );
            if (num%2==0)
                Sleep(450);
            else
                Sleep(200);
        }

            break;
    }
}

