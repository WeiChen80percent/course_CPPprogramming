#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

// Function to randomly select the contestant's initial guess
int initialGuess() {
    return rand() % 3;
}

// Function to randomly select the door behind which the prize is placed
int prizeDoor() {
    return rand() % 3;
}

// Function to simulate the option of sticking with the initial guess
bool optionStaying() {
    int guessResult = initialGuess();
    int prizeDoorResult = prizeDoor();
    return guessResult == prizeDoorResult;
}

// Function to simulate the option of switching doors after the host reveals a consolation prize
bool optionSwitching() {
    int guessResult = initialGuess();
    int prizeDoorResult = prizeDoor();
    int consolationDoor;

    // Randomly choose a door to reveal as a consolation prize,
    // which is neither the guess nor the prize door
    do {
        consolationDoor = rand() % 3;
    } while (consolationDoor == guessResult || consolationDoor == prizeDoorResult);

    // Determine the door to switch to
    int switchDoor;
    for (switchDoor = 0; switchDoor < 3; switchDoor++) {
        if (switchDoor != guessResult && switchDoor != consolationDoor) {
            break;
        }
    }

    // Check if the switched door contains the prize
    return switchDoor == prizeDoorResult;
}

int main() {
    srand(time(NULL));

    int stayingWins = 0;
    int switchingWins = 0;
    int numTrials = 10000;

    // Simulate multiple trials of the game
    for (int i = 0; i < numTrials; i++) {
        stayingWins += optionStaying();
        switchingWins += optionSwitching();
    }

    // Calculate win rates
    double stayingWinRate = static_cast<double>(stayingWins) / numTrials;
    double switchingWinRate = static_cast<double>(switchingWins) / numTrials;

    // Output results
    cout << "Win rate if staying: " << stayingWinRate << endl;
    cout << "Win rate if switching: " << switchingWinRate << endl;

    // Determine which strategy is better
    if (stayingWinRate > switchingWinRate) {
        cout << "Staying yields a higher win rate." << endl;
    } else if (stayingWinRate < switchingWinRate) {
        cout << "Switching yields a higher win rate." << endl;
    } else {
        cout << "Both strategies yield the same win rate." << endl;
    }

    return 0;
}
