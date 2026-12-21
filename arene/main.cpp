#include <iostream>
#include <string>
using namespace std;

enum DIFFICULTY {EASY, NORMAL, HARD};

const string temperature(int tmp){
    if(tmp <= 0){
        return "cold";
    } else if((tmp > 0) && (tmp <= 25)){
        return "normal";
    } else if(tmp > 25){
        return "hot";
    } else{
        return "";
    }
}

int main(void){
    //create var
    DIFFICULTY dmode;
    string fullname;
    string user;
    string mode;
    int nmb_of_plyr;
    int degres;


    //ask organisator fullname
    cout << "\n\nwelcome to \"THE ARENA\" !\n\nname of organisator:\n    > ";
    getline(cin, fullname);

    //ask nmb of player
    cout << "\n\nnumber of player\n   > ";
    cin >> nmb_of_plyr;

    //check if using input is real, else exit
    if(nmb_of_plyr <= 0){
        cout << "\n\nnobody ?\nexiting";
        return 0;
    }

    cout << "\n\ndifficulty:\n    (easy, normal, hard) > ";
    cin >> user;

    if(user == "easy"){
        dmode = EASY;
        mode = "easy";
    } else if(user == "normal"){
        dmode = NORMAL;
        mode = "normal";
    } else if(user == "hard"){
        dmode = HARD;
        mode = "hard";
    } else if((user != "easy") && (user != "normal") && (user != "hard")){
        cout << "\ndo you know how to write ??";
        return 0;
    }

    cout << "\n\ntemperature:\n    > ";
    cin >> degres;

    cout << "\n\nresultat: \n    organisator: " << fullname << "\n    number of player: " << nmb_of_plyr << "\n    the difficulty is: " << mode << "\n    the temperature is: " << temperature(degres);
    return 0;
}