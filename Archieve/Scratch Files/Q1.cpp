#include<iostream>
using namespace std;

void ZooChain::add_Cage(char* name, int cageNumber) {
    // Count the number of characters in the name string
    int nameLength = 0;
    while (name[nameLength] != '\0') {
        nameLength++;
    }

    // Allocate memory for the new cage and its name
    ZooCage* newCage = new ZooCage;
    newCage->name = new char[nameLength + 1];

    // Copy the name string character by character
    for (int i = 0; i < nameLength; i++) {
        newCage->name[i] = name[i];
    }
    newCage->name[nameLength] = '\0'; // Terminate the string

    newCage->cageNumber = cageNumber;
    newCage->link = NULL;

    // Insert the new cage at the end of the chain
    if (start == NULL) {
        start = newCage;
    }
    else {
        ZooCage* currentCage = start;
        while (currentCage->link != NULL) {
            currentCage = currentCage->link;
        }
        currentCage->link = newCage;
    }
}


void ZooChain::print_Chain() {
    // Traverse the chain and print the details of each cage
    ZooCage* currentCage = start;
    while (currentCage != NULL) {
        // Print the cage number and name of the animal
        std::cout << "Cage " << currentCage->cageNumber << ": " << currentCage->name << std::endl;
        
        // Move to the next cage in the chain
        currentCage = currentCage->link;
    }
}

void ZooChain::delete_Chain(int cageNumber) {
    // Handle the case where the chain is empty
    if (start == NULL) {
        return;
    }
    
    // Handle the case where the first cage in the chain needs to be deleted
    if (start->cageNumber == cageNumber) {
        ZooCage* temp = start;
        start = start->link;
        delete temp;
        return;
    }
    
    // Traverse the chain and delete the specified cage
    ZooCage* currentCage = start;
    while (currentCage->link != NULL) {
        if (currentCage->link->cageNumber == cageNumber) {
            ZooCage* temp = currentCage->link;
            currentCage->link = temp->link;
            delete temp;
            return;
        }
        currentCage = currentCage->link;
    }
}

void ZooChain::Sort_Chain() {
    // Handle the case where the chain is empty or contains only one cage
    if (start == NULL || start->link == NULL) {
        return;
    }
    
    // Perform a bubble sort on the chain based on the cage numbers
    bool swapped;
    do {
        swapped = false;
        ZooCage* currentCage = start;
        ZooCage* previousCage = NULL;
        while (currentCage->link != NULL) {
            if (currentCage->cageNumber > currentCage->link->cageNumber) {
                // Swap the current and next cages
                ZooCage* temp = currentCage->link;
                currentCage->link = temp->link;
                temp->link = currentCage;
                if (previousCage != NULL) {
                    previousCage->link = temp;
                } else {
                    start = temp;
                }
                previousCage = temp;
                swapped = true;
            } else {
                previousCage = currentCage;
                currentCage = currentCage->link;
            }
        }
    } while (swapped);
}

void ZooChain::update_name_at_cageNumber(int cageNumber, char* name) {
    // Find the cage with the specified cage number
    ZooCage* currentCage = start;
    while (currentCage != nullptr && currentCage->cageNumber != cageNumber) {
        currentCage = currentCage->link;
    }

    // If a matching cage was found, update its name
    if (currentCage != nullptr) {
        // Calculate the length of the new name
        int newNameLength = 0;
        while (*(name + newNameLength) != '\0') {
            ++newNameLength;
        }

        // Allocate a new character array to hold the updated name
        char* newName = new char[newNameLength + 1];

        // Copy the characters from the new name to the new character array
        for (int i = 0; i <= newNameLength; ++i) {
            *(newName + i) = *(name + i);
        }

        // Free the old name and update the cage's name pointer
        delete[] currentCage->name;
        currentCage->name = newName;
    }
}

void ZooChain::remove_Duplicate() {
    ZooCage* currentCage = start;
    while (currentCage != NULL) {
        // Compare the current cage with all cages after it in the chain
        ZooCage* prevCage = currentCage;
        ZooCage* nextCage = currentCage->link;
        while (nextCage != NULL) {
            if (currentCage->cageNumber == nextCage->cageNumber) {
                // If a duplicate cage is found, remove it from the chain
                prevCage->link = nextCage->link;
                delete nextCage;
                nextCage = prevCage->link;
            } else {
                // Otherwise, move on to the next cage in the chain
                prevCage = nextCage;
                nextCage = nextCage->link;
            }
        }
        // Move on to the next cage in the chain
        currentCage = currentCage->link;
    }
}

ZooChain::~ZooChain() {
    // Delete all cages in the chain
    ZooCage* currentCage = start;
    while (currentCage != nullptr) {
        ZooCage* nextCage = currentCage->link;
        delete[] currentCage->name;
        delete currentCage;
        currentCage = nextCage;
    }
}

