#include <iostream>
#include <string>
#include <cctype> // for toupper, tolower, isspace
#include <algorithm>
#include <sstream> // for stringstream
#include <map>

// Reverses a string in-place using two-pointer swapping
void reverseString(std::string &name)
{
    // Loop only halfway, swapping symmetric characters
    for (int i = 0; i < name.length() / 2; i++)
    {
        char c = name[i];                      // store current char
        name[i] = name[name.length() - i - 1]; // swap with opposite
        name[name.length() - i - 1] = c;
    };
    std::cout << name; // print reversed string
};

// Counts characters in a string (manual way)
void countCharacters(std::string name)
{
    int count = 0;

    // Loop through each character and increment counter
    for (int i = 0; i < name.length(); ++i)
    {
        count++;
    };

    std::cout << count; // print total characters
};

// Counts words in a sentence
void wordsSentence(std::string sentence)
{
    std::stringstream ss(sentence); // convert string into stream
    std::string word;
    int words = 0;

    while (ss >> word)
    {
        words++;
    };

    std::cout << words;
};

// Checks if a string is a palindrome
void palindrome(std::string name)
{
    std::string second_name = "";

    // Reverse string manually
    for (int i = name.length() - 1; i >= 0; i--)
    {
        second_name += name[i];
    };

    // Compare original and reversed
    if (name == second_name)
    {
        std::cout << "Palindrome";
    }
    else
    {
        std::cout << "Not palindrome";
    };
};

// Converts string to uppercase then lowercase using built-in functions
void changeCase()
{
    std::string name = "MAKENDI";

    // Convert to uppercase
    for (char &c : name)
    {
        char d = toupper(c);
        std::cout << d;
    };

    // Convert to lowercase
    for (char &c : name)
    {
        char e = tolower(c);
        std::cout << e;
    };
};

// Manually converts characters to uppercase using ASCII
void manuallyCapitalize(std::string name)
{
    for (char &c : name)
    {
        // Subtract 32 to convert lowercase → uppercase (ASCII trick)
        char m = static_cast<char>(static_cast<int>(c) - 32);
        std::cout << m;
    };
};

// Manually converts characters to lowercase using ASCII
void manuallyLowerlize(std::string name)
{
    for (char &c : name)
    {
        // Add 32 to convert uppercase → lowercase
        char m = static_cast<char>(static_cast<int>(c) + 32);
        std::cout << m;
    };
};

// Capitalizes only lowercase letters using ASCII checks
void capitalize(std::string name)
{
    for (char &c : name)
    {
        // If already uppercase (A-Z), print as is
        if (static_cast<int>(c) >= 65 && static_cast<int>(c) <= 90)
        {
            std::cout << c;
        }
        // If lowercase (a-z), convert to uppercase
        else if (static_cast<int>(c) > 90 && static_cast<int>(c) <= 122)
        {
            char mod = static_cast<char>(static_cast<int>(c) - 32);
            std::cout << mod;
        };
    }
};

// Checks if two strings are anagrams
bool anagramDetermination(std::string name_first, std::string name_second)
{
    bool anagram = false;

    // First condition: lengths must match
    if (name_first.length() == name_second.length())
    {
        for (int i = 0; i < name_first.length(); i++)
        {
            for (int j = i + 1; j < name_second.length(); ++j)
            {
                // ❌ LOGIC ISSUE:
                // This only checks for ONE matching character, not full anagram match
                if (name_first[i] == name_second[j])
                {
                    anagram = true;
                    return anagram; // exits too early
                }
                else
                {
                    anagram = false;
                }
            }
        }
    }

    return false; // default: not anagram
};

// Replaces all whitespace characters with '-'
std::string replacement(std::string name)
{
    for (auto &c : name)
    {
        if (isspace(c)) // check for space, tab, etc.
        {
            c = '-'; // replace with dash
        };
    };
    return name;
};

// Finds the first non-repeating character
void firstNonRepeating(std::string name)
{
    std::map<char, int> appearance;

    // Step 1: count frequency of each character
    for (char c : name)
    {
        appearance[c]++;
    }

    // Step 2: find first character with frequency 1
    for (char c : name)
    {
        if (appearance[c] == 1)
        {
            std::cout << "First non-repeating: " << c << std::endl;
            return;
        }
    }

    std::cout << "No non-repeating character found" << std::endl;
};

int main()
{
    // Test anagram function with empty strings
    auto if_anagram = anagramDetermination("", "");

    // Print result
    if (if_anagram == false)
    {
        std::cout << "Not anagrams";
    }
    else
    {
        std::cout << "Anagrams";
    };

    return 0;
}