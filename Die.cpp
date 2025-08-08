#include "Die.h"

// Constructors
Die::Die() {
	numOfSides = 6;
	faceValue = 1;
}
Die::Die(int numOfSides, int faceValue) {
	this->numOfSides = numOfSides;
	this->faceValue = faceValue;
}

// Getters and Setters
int Die::getNumOfSides()const {
	return numOfSides;
}
int Die::getFaceValue()const {
	return faceValue;
}
void Die::setNumOfSides(int numOfSides) {
	this->numOfSides = numOfSides;
}
void Die::setFaceValue(int faceValue) {
	this->faceValue = faceValue;
}
// Overloaded function
std::ostream& operator<<(std::ostream& strm, Die& right) {
	strm << "This die has " << right.getNumOfSides() << " sides"
		<< " and a faceValue of " << right.getFaceValue() << endl;

	return strm;
}
