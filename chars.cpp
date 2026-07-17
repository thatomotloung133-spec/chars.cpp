#include <iostream>
#include <string>

int main()
{
    // ---------- PA1201: Declare a char ----------
    char letter; // declares a variable that can hold a single character
    std::cout << "--- PA1201: Char Declared ---" << std::endl;

    // ---------- PA1203: Print char value ----------
    letter = 'A';
    std::cout << "\n--- PA1203: Print Char Value ---" << std::endl;
    std::cout << "letter = " << letter << std::endl;

    // ---------- PA1202: Print ASCII values ----------
    std::cout << "\n--- PA1202: Print ASCII Value ---" << std::endl;
    std::cout << "ASCII value of '" << letter << "' is: " << (int)letter << std::endl;
    // casting the char to int reveals its underlying ASCII number (65 for 'A')

    // ---------- PA1204: Input char ----------
    char userInput;
    std::cout << "\n--- PA1204: Input a Char ---" << std::endl;
    std::cout << "Enter a character: ";
    std::cin >> userInput;
    std::cout << "You entered: " << userInput << std::endl;
    std::cout << "Its ASCII value is: " << (int)userInput << std::endl;

    // ---------- PA1205: Convert char to string ----------
    std::cout << "\n--- PA1205: Convert Char to String ---" << std::endl;
    std::string charAsString(1, userInput); // creates a string containing just that one char
    std::cout << "As a string: " << charAsString << std::endl;
    std::cout << "Length of the string: " << charAsString.length() << std::endl;

    return 0;
}