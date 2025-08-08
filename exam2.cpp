#include "EmailValidation.h"
#include "Die.h"
#include <vector>
#include <ctime>
#include <cstdlib>
#include <iostream>
using namespace std;

template <class T>
void consoleLog(T message);
//vector<int>recursiveFunction(Die die, vector<int>& ints);

int main() {
	
	EmailValidation email;
	email.collectEmail();
	cout << endl;
	
	
	
	// Send int
	consoleLog(5);
	// Send double
	consoleLog(5.7);
	// Send string
	consoleLog("This is a string");
	// Send Die Object
	Die die;
	consoleLog(die);
	
	/*
	time((0));
	Die die2(365, 6);
	vector<int>ints ={ 25,75,50,100,365 };
	recursiveFunction(die2, ints);
	for (int i = 0; i < ints.size(); i++) {
		cout << ints[i] << endl;
	}
	*/

}

template <class T>
void consoleLog(T message) {
	cout << message << endl;
}
/*
vector<int>recursiveFunction(Die die, vector<int>& ints) {
	int faceValue = die.getNumOfSides();
	faceValue = rand() % 365 + 1;
	die.setFaceValue(faceValue);
	for (int i = 0; i < ints.size(); i++) {
		if (die.getFaceValue() == ints[i])
			return ints;
		else {
			ints.push_back(die.getFaceValue());
			recursiveFunction(die,ints);
		}
	}
}
*/