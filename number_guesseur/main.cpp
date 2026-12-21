#include <iostream>
using namespace std;

int main(void){
    srand(time(0));
    int try_number = 10;
    int number = rand() % 101;
    int user = 101;

    cout << "Number Guesseur\nthe number is between 0 and 100, good luck\n";

    while((number != user) && (try_number != 0)){
        cout << "you have " << try_number << " try remaining" << "\n> ";
        cin >> user;
        try_number--;
        if(user > number){
            cout << "\nthat less\n";
        } 
        if(user < number){
            cout << "\nthat bigger\n";
        }
    }

    if(number == user){
        cout << "You win !";
        if(try_number == 9){
            cout << "\nHo my god, how did you do this, oneshot ?";
        }
    } else{
        cout << "you loose...\nthe number was " << number;
    }

    return 0;
}