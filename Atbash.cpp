/*
Title: Atbash.cpp
Author: Ezra Medina
Date: 3 April 2025
Desc: .cpp file for Atbash
*/


#include "Atbash.h"

// Name: Atbash (Default Constructor)
// Desc: Constructor to build an empty Atbash Cipher
// Preconditions - None
// Postconditions - Creates a Atbash cipher to be encrypted
Atbash::Atbash():Cipher(){}

// Name: Atbash (Overloaded Constructor)
// Desc: Constructor to build a populated Atbash Cipher
// Preconditions - Pass it the message and isEncrypted
// Postconditions - Creates a Atbash cipher to be encrypted
Atbash::Atbash(string message, bool isEncrypted):Cipher(message, isEncrypted){}

// Name: Atbash (Destructor)
// Desc: Destructor - Anything specific to Atbash to delete?
// Preconditions - ~Atbash exists
// Postconditions - Atbash destroyed
Atbash::~Atbash(){}

// Name: Encrypt
// Desc: Reverses the alphabet (A ↔ Z, B ↔ Y, etc.)
// Preconditions - Message exists
// Postconditions - Reverses the characters. Ignores punctuation.
void Atbash::Encrypt(){
    
    //variables
    string message = GetMessage();
    string encrypted;
    char letter;
    
    //iterates and encrypts the message
    for(unsigned int i = 0; i < message.length(); i++){

        //variable
        letter  = message[i];

        //checks if index is a letter
        if(isalpha(letter)){

            // checks and runs if uppercase
            if(isupper(letter)){
                encrypted += 'Z' - (letter - 'A');
            }
            //runs if lowercase
            else{
                encrypted += 'z' - (letter - 'a');   
            }
        }
        //runs if punctuation
        else{
            encrypted += letter;
        }
    }
    //sets encrypted
    SetMessage(encrypted);
}

// Name: Decrypt
// Desc: Reverses the alphabet (A ↔ Z, B ↔ Y, etc.)
// Preconditions - Message exists
// Postconditions - Reverses the characters. Ignores punctuation.
void Atbash::Decrypt(){

    //variables
    string message = GetMessage();
    string decrypted;
    char letter;

    //iterates and deciphers the message
    for(unsigned int i = 0; i < message.length(); i++){
        
        //variable
        letter  = message[i];

        //checks if index is a letter
        if(isalpha(letter)){
            
            //checks and runs if it is uppercase
            if(isupper(letter)){
                decrypted += 'Z' - (letter - 'A');
            }

            //runs if lowercase
            else{
                decrypted += 'z' - (letter - 'a');   
            }
        }

        //runs if punctuation
        else{
            decrypted += letter;
        }
    }
    
    //sets deciphered message as message
    SetMessage(decrypted);
}

// Name: ToString
// Desc - A function that returns the string of the object type
// Preconditions - The object exists
// Postconditions - The subtype is returned (Atbash in this case)
string Atbash::ToString(){return "Atbash";}

// Name: FormatOutput()
// Desc - A function that returns the formatted output for Output function
// Preconditions - The object exists (use stringstream)
// Postconditions - c, delimiter, isencrypted, delimiter,
//                  message, delimiter are returned for output
string Atbash::FormatOutput(){
    //variable
    stringstream format;
    
    //sets stringstream
    format << 'a' << DELIMITER << GetIsEncrypted() << DELIMITER << GetMessage() << DELIMITER;
    
    //returns stringstream
    return format.str();
}