#include <iostream>
#include <string>
using namespace std;
const char FLAG = 'F';  // Frame delimiter for Character Stuffing
const char ESC = 'E';   // Escape character

// Function for Character Stuffing
void characterStuffing(const std::string& input) {
    std::cout << "\nCharacter Stuffing:\n";
    std::cout << "Original Data: " << input << std::endl;

    std::cout << "Stuffed Data: " << FLAG;  // Start frame
    for (char c : input) {
        if (c == FLAG || c == ESC) {
            std::cout << ESC;  // Insert escape character
        }
        std::cout << c;
    }
    std::cout << FLAG << std::endl;  // End frame
}

// Function for Bit Stuffing
void bitStuffing(const std::string& input) {
    std::cout << "\nBit Stuffing:\n";
    std::cout << "Original Data: " << input << std::endl;

    std::cout << "Stuffed Data: ";

    int count = 0;
    for (char c : input) {
        if (c == '1') {
            count++;
            std::cout << '1';
            if (count == 5) { // If 5 consecutive 1s, insert 0
                std::cout << '0';
                count = 0;
            }
        } else {
            std::cout << '0';
            count = 0;  // Reset counter if '0' is found
        }
    }
    std::cout << std::endl;
}

int main() {
    std::string input;

    // Input string for character stuffing
    std::cout << "Enter data for Character Stuffing (without spaces): ";
    std::cin >> input;
    characterStuffing(input);

    // Input string for bit stuffing (should contain only 0s and 1s)
    std::cout << "\nEnter binary data for Bit Stuffing: ";
    std::cin >> input;
    bitStuffing(input);

    return 0;
}