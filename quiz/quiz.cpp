#include <iostream>
using namespace std;

int main(void){
    cout << "--------------------" << "\n------- QUIZ -------" << "\n--------------------";
    char answere[3] = {'A', 'C', 'B'};
    char user;
    int point = 0;
    cout << "\n\nwhen was made c++: A) 1985, B) 1996, C) 1973\n A, B, C> ";
    cin >> user;
    if(user == answere[0]){
        point += 10;
        cout << "\nTrue !";
    } else{
        cout << "\nC++ was made in 1985";
    }

    cout << "\n\nc++ was based in which programmation language: A) Java, B) Assembly, C) C\n A, B, C> ";
    cin >> user;
    if(user == answere[1]){
        point += 10;
        cout << "\nTrue !";
    } else{
        cout << "\nC++ is based in C";
    }

    cout << "\n\nc++ was create by: A) me, B) Danish, C) my grandma\n A, B, C> ";
    cin >> user;
    if(user == answere[2]){
        point += 10;
        cout << "\nTrue !";
    } else{
        cout << "\nC++ was made in 1985";
    }

    cout << "\n\nyou have: " << point << " point of 30 point\n";
    
    if(point == 30){
        cout << "you have all right, thank you for playing !";
    } else if(point == 20){
        cout << "only on question, maybe later !";
    } else if(point <= 10){
        cout << "ho no, maybe later !";
    }

    return 0;
}