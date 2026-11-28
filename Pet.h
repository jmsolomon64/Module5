#include <iostream>
#include <string>
using namespace std;

class Pet {
	protected:
		string petName;
		int petAge;

	public:
		void SetName(string userName) {
            this->petName = userName;
        }

		string GetName() {
            return this->petName;
        }

		void SetAge(int userAge) {
            this->petAge = userAge;
        }

		int GetAge() {
            return this->petAge;
        }

		void PrintInfo() {
        cout << "Pet Information: " << endl;
        cout << "   Name: " << this->petName << endl;
        cout << "   Age: " << this->petAge << endl;
    }
};

class Cat : public Pet {
	private:
		string catBreed;

	public:
		void SetBreed(string userBreed) {
            this->catBreed = userBreed;
        }

		string GetBreed() {
            return this->catBreed;
        }
};