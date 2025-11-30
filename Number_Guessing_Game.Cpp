#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0)); 
    int randomNumber = rand() % 100 + 1; 
    int guess;

    cout << "🔢 Welcome to Number Guessing Game!\n";
    cout << "Guess a number between 1 and 100.\n";

    do {
        cout << "Enter your guess: ";
        cin >> guess;

        if (guess > randomNumber)
            cout << "Too High! Try again.\n";
        else if (guess < randomNumber)
            cout << "Too Low! Try again.\n";
        else
            cout << "🎉 Congratulations! You guessed the correct number.\n";

    } while (guess != randomNumber);

    return 0;
}