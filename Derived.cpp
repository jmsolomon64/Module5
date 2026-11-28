#include <iostream>
#include <stdexcept>
#include<string>
#include "Pet.h"

using namespace std;
/*
Dobby
2
Kreacher
3
Scottish Fold*/
void handleArgs(int argc, char* argv[], string &petName, string& catName, string& catBreed, int& petAge, int& catAge) {
    if(argc != 6) throw new std::runtime_error("Need 5 arguments total or none at all");
    petName = argv[1];
    petAge = atoi(argv[2]);
    catName = argv[3];
    catAge = atoi(argv[4]);
    catBreed = argv[5];
} 

int getInt() {
    int num;
    cin >> num;
    return num;
}

string getString() {
    string result;
    cin >> result;
    return result;
}

void promptInput(string &petName, string& catName, string& catBreed, int& petAge, int& catAge) {
    petName = getString();
    petAge = getInt();
    catName = getString();
    catAge = getInt();
    catBreed = getString();
}

int main(int argc, char* argv[]) {
	string petName, catName, catBreed;
	int petAge, catAge;

	Pet myPet;
	Cat myCat;

    if(argc > 1) {
        handleArgs(argc, argv, petName, catName, catBreed, petAge, catAge);
    } else {
        promptInput(petName, catName, catBreed, petAge, catAge);
    }

    myPet.SetAge(petAge);
    myPet.SetName(petName);
    myPet.PrintInfo();

    myCat.SetAge(catAge);
    myCat.SetName(catName);
    myCat.SetBreed(catBreed);
    myCat.PrintInfo();
    cout << "   Breed:" << myCat.GetBreed() << endl;
}