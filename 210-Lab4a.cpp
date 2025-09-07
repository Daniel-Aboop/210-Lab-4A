// COMSC-210 | Lab 4A | Daniel Santisteban
// IDE used: VS Code

#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <iomanip>
using namespace std;

struct Color{
    public:
    int Red;
    int Green;
    int Blue;
    Color(int R,int G,int B){
        Red=R;
        Green=G;
        Blue=B;
    }
};

int main(){
    vector<Color> colors;
    srand(time(0));
    int randomNum = 25 + rand() % (50 - 25 + 1);
    int loop=1;
    while(randomNum>=loop){
        int randomR =rand()% 257;
        int randomG =rand()% 257;
        int randomB =rand()% 257;
        colors.push_back(Color(randomR,randomG,randomB));
        loop++;
    }
    loop=1;
    cout<<"Color#      R Value      G Value      B Value"<<endl;
    cout<<"------      -------      -------      -------"<<endl;
    for(auto &c : colors){
        cout << left << setw(10) << loop
             << right << setw(7) << c.Red
             << right << setw(12) << c.Green
             << right <<setw(14) << c.Blue <<endl;
        loop++;
    }
    return 0;
}