/*
Title: Ong.cpp
Author: Ezra Medina
Date: 3 April 2025
Desc: .cpp file for Ong
*/

#include "Ong.h"

// Name: Ong (Default Constructor)
// Desc: Constructor to build an empty Ong Cipher
// Preconditions - None
// Postconditions - Creates a Ong cipher to be encrypted
Ong::Ong():Cipher(){}

// Name: Ong (Overloaded Constructor)
// Desc: Constructor to build a populated Ong Cipher
// Preconditions - Pass it the message and isEncrypted
// Postconditions - Creates a Ong cipher to be encrypted
Ong::Ong(string message, bool isEncrypted):Cipher(message, isEncrypted){}

// Name: Ong (Destructor)
// Desc: Destructor - Anything unique to Ong to delete?
// Preconditions - ~Ong exists
// Postconditions - Ong destroyed
Ong::~Ong(){}

// Name: IsVowel (Helper function)
// Desc: Returns true if vowel
// Preconditions - Message exists
// Postconditions - Returns true or false as above
bool Ong::IsVowel(char vowel){
    
    //checks for capitol vowels
    if(vowel == 'A' or vowel == 'E' or vowel == 'I' or vowel == 'O' or vowel == 'U'){
        return true;
    }
    //checks for lower vowels
    else if(vowel == 'a' or vowel == 'e' or vowel == 'i' or vowel == 'o' or vowel == 'u'){
        return true;
    }
    //returns false if anything else
    return false;
}

// Name: IsPunct (Helper function)
// Desc: Returns true if space, or punctuation
// Preconditions - Message exists
// Postconditions - Returns true or false as above
bool Ong::IsPunct(char punct){
    
    //returns true if punctuation
    if(punct == '!' or punct == '\\' or punct == '#' or punct == '(' or punct == ')' or punct == '*' or punct == '+' or punct == ','){
        return true;
    }

    //returns true if punctuation
    else if(punct == '-' or punct == '.' or punct == '/' or punct == ':' or punct == ';' or punct == '<' or punct == '=' or punct == '>'){
        return true;
    }
    //returns true if punctuation
    else if(punct == '?' or punct == '@' or punct == '[' or punct == ']' or punct == '^' or punct == '_' or punct == '`' or punct == '{'){
        return true;
    }
    //returns true if punctuation or space
    else if(punct == '|' or punct == '}' or punct == '~' or punct == ' '){
        return true;
    }
    //returns false if anything else
    return false;
}

// Name: Encrypt
// Desc: If vowel then vowel and dash displayed. dog = dong-o-gong
// If consonant then consonant and ong and dash displayed.
// Preconditions - Message exists
// Postconditions - Encrypts as above
void Ong::Encrypt(){

    //variables
    string message = GetMessage();
    string encrypted;
    char letter;

    //for loop that iterates through message
    for(unsigned int i = 0; i < message.length(); i++){
        
        //variables
        letter = message[i];

       //adds ong if consonent
        if(!IsVowel(letter) && !IsPunct(letter)){
            encrypted += letter;
            encrypted += ong;
        }
        
        //encrypts letter if vowel or puncuation
        else{
            encrypted += letter;
        }

        //adds dashes and specifies not adding to last and first letters and end of words
        if(i+1 < message.length() && !IsPunct(message[i+1]) && letter != ' '){
            encrypted += "-";
        }
 
}
//sets the message to encrypted
SetMessage(encrypted);
}

// Name: Decrypt
// Desc: Removes the dashes and "ong" when necessary cong-a-tong = cat
// Double check words like "wrong" so that they work correctly!
// Preconditions - Message exists
// Postconditions - Original message is displayed
void Ong::Decrypt(){

    //variables
    string message = GetMessage();
    string decrypted;
    char letter;

    //for loop that iterates through message
    for(unsigned int i = 0; i < message.length(); i++){
        letter = message[i];

        //adds if first letter is a consonent
        if(!IsVowel(letter) && !IsPunct(letter)){
            decrypted += letter;
            i += 3;
        }
        //adds if the letter is a space
        if(letter == ' '){
            decrypted += letter;
        }
        //adds if it's a vowel or a punctuation mark
        if(IsVowel(letter) || (IsPunct(letter) && message[i] != '-' && message[i] != ' ')){
            decrypted += letter;
        }
        }
    //sets the message to decrypted
    SetMessage(decrypted);    
}

// Name: ToString
// Desc - A function that returns the string of the object type
// Preconditions - The object exists
// Postconditions - The subtype is returned (Ong in this case)
string Ong::ToString(){return "Ong";}

// Name: FormatOutput()
// Desc - A function that returns the formatted output for Output function
// Preconditions - The object exists (use stringstream)
// Postconditions - o, delimiter, isencrypted, delimiter,
//                  message, delimiter, blank are output
string Ong::FormatOutput(){
    //variable
    stringstream format;

    //sets stringstream
    format << 'o' << DELIMITER << GetIsEncrypted() << DELIMITER << GetMessage() << DELIMITER;

    //returns stringstream
    return format.str();
}