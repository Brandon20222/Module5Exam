#ifndef DIE_H
#define DIE_H
#include <iostream>
using namespace std;

class Die
{
private:
	int numOfSides;
	int faceValue;
public:
	// Constructors
	Die();
	Die(int numOfSides, int faceValue);
	// Getters and Setters
	int getNumOfSides()const;
	int getFaceValue()const;
	void setNumOfSides(int numOfSides);
	void setFaceValue(int faceValue);
	// Overloaded function
	friend std::ostream& operator<<(std::ostream& strm, Die& right);
};

#endif
