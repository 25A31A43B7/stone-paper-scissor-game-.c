#include <iostream>
#include <cstdlib>   
#include <ctime>     

using namespace std;

int main() {
    int userChoice, computerChoice;

    cout << "=== Stone Paper Scissors Game ===\n";
    cout << "1. Stone\n";
    cout << "2. Paper\n";
    cout << "3. Scissors\n";

    cout << "Enter your choice (1-3): ";
    cin >> userChoice;

    
    srand(time(0));
    computerChoice = rand() % 3 + 1;

    cout << "Computer chose: ";

    if (computerChoice == 1)
        cout << "Stone\n";
    else if (computerChoice == 2)
        cout << "Paper\n";
    else
        cout << "Scissors\n";

    
    if (userChoice == computerChoice) {
        cout << "It's a Draw!\n";
    }
    else if ((userChoice == 1 && computerChoice == 3) ||
             (userChoice == 2 && computerChoice == 1) ||
             (userChoice == 3 && computerChoice == 2)) {
        cout << "You Win! \n";
    }
    else if (userChoice >= 1 && userChoice <= 3) {
        cout << "Computer Wins! \n";
    }
    else {
        cout << "Invalid input!\n";
    }

    return 0;
}