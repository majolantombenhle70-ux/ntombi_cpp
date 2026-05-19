#include <iostream>
#include <string>   
#include <cstring>  

int main() {
    // PA0201: Declare a C-style character string
   
    char cStyleString[] = "Ntombi";

    // PA0202: Declare a string class type
    // This is the modern, easier way to handle text in C++
    std::string stringClass = "Majola";

    // PA0203: Access string values
  
    char firstLetter = cStyleString[0];   
    char thirdLetter = stringClass[2];   

    // PA0204: Use string functions
  
    int classLength = stringClass.length(); 
    
    // For C-style: strlen() 
    int cLength = std::strlen(cStyleString);


    std::cout << "C-Style: " << cStyleString << " (Length: " << cLength << ")" << std::endl;
    std::cout << "String Class: " << stringClass << " (Length: " << classLength << ")" << std::endl;
    std::cout << "Combined: " << cStyleString + (" " + stringClass) << std::endl;

    return 0;
}