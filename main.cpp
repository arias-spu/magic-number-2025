#include <iostream>
#include <cstdlib>
#include <ctime>

using std::cout;
using std::cin;
using std::endl;

int main() {
	// Random number between 1 - 10
	srand(time(0));
	int magic = 0;
	magic = (rand() % 10) + 1; // methods <> functions
	int guess;
	cout << "The magic number: " << magic << endl;
	bool won = false;
	for (int i=0; i<3; i++) {
		cout << "Guess #" << (i + 1) << " What is your guess: ";
		cin >> guess;
		if (magic == guess) {
			cout << "You are a winner!" << endl;
			won = true;
			break;
		}else {

		}
	}
	if (!won)
		cout << "Loser!" << endl;
	return 0;
}

