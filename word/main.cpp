#include <iostream>
#include <string>
using namespace std;

int main(void){
    string sentence;
    char charactere;
    cout << "your word\n> ";
    cin >> sentence;
    int reverse = sentence.length();
    while(reverse != -1){
        charactere = sentence[reverse];
        cout << charactere; 
        reverse--;
    }
}