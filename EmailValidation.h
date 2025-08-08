#ifndef EMAILVALIDATION_H
#define EMAILVALIDATION_H
#include <iostream>
using namespace std;

class EmailValidation
{
private:
	string emailAddress;
public:
	// Constructor
	EmailValidation();
	//Getters and setters
	string getEmailAddress()const;
	void setEmailAddress(string emailAddress);
	// Functions
	void collectEmail();
	// Exception
	class IncorrectFormat {
	};
};

#endif