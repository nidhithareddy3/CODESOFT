#include <iostream> 
#include <cstdlib>
#include <ctime>    

using namespace std;

int main() {
   srand(time(0));
    int secretNumber = rand() % 100 + 1;  
    int userGuess = 0;  
    int attempts = 0;   
    cout << "Can you guess the Number i choose from 1-100?" << endl;
    while (userGuess != secretNumber) {
        cout << "Enter your guess: ";
        cin >> userGuess;  
        attempts = attempts + 1;  
        if (userGuess > secretNumber) {
            cout << "Too high! Try a smaller number." << endl;
        }
        else if (userGuess < secretNumber) {
            cout << "Too low! Try a bigger number." << endl;
        }
        else {
            cout << "Congratulations! You guessed the number!" << endl;
            cout << "It took you " << attempts << " tries." << endl;
        }
    }

   
    return 0;
}
