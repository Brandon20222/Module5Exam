#include "EmailValidation.h"
// Either the loop i made isn't working that checks for . or the bool status is problematic?


// Constructor
EmailValidation::EmailValidation() {
	emailAddress = " ";
}
//Getters and setters
string EmailValidation::getEmailAddress()const {
	return emailAddress;
}
void EmailValidation::setEmailAddress(string emailAddress) {
	this->emailAddress = emailAddress;
}
// Functions
void EmailValidation::collectEmail() {
	bool status = false;
	int index = 0;
	int secondHalf;
	int count = 0;
	try
	{
		cout << "Enter your email address: " << endl;
		cin >> emailAddress;

		if (emailAddress[0] == '@')
			status = false;

		for (int i = 0; i < emailAddress.length(); i++) {
			if (emailAddress[i] == '@') {
				status = true;
				index = i;
				count++;
			}
			else
				status = false;
			
		}

		if (count == 1)
			status = true;
		else
			status = false;
		
		
		secondHalf = emailAddress.length() - index;
		
		for (int i = index + 1; i < secondHalf; i++) {
			if (emailAddress[i] == '.')
				status = true;
			else
				status = false;
		}

		if (status)
			cout << "Email address accepted";
		else
			throw IncorrectFormat();

	}
	catch (EmailValidation::IncorrectFormat)
	{
		cout << " ERROR!! Incorrect format!\n";
		cout << "Re-enter a valid email address: " << endl;
		cin >> emailAddress;
	}
}
