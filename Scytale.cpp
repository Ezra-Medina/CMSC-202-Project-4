/*
Title: Scytale.cpp
Author: Ezra Medina
Date: 3 April 2025
Desc: .cpp file for Scytale
*/
#include "Scytale.h"

// Name: Scytale (Default Constructor)
// Desc: Constructor to build an empty Scytale Cipher
// Preconditions - None
// Postconditions - Creates a Scytale cipher
Scytale::Scytale():Cipher(){}


// Name: Scytale (Overloaded Constructor)
// Desc: Constructor to build a populated Scytale Cipher
// Preconditions - Pass it the message, isEncrypted, and key (integer)
// Postconditions - Creates a Scytale cipher to be encrypted
Scytale::Scytale(string message, bool isEncrypted, int key):Cipher(message, isEncrypted){
    
    //sets m_key equal to the key
    m_key = key;
}

// Name: Scytale (Destructor)
// Desc: Destructor - Anything specific part of Scytale to delete?
// Preconditions - ~Scytale exists
// Postconditions - Scytale destroyed
Scytale::~Scytale(){

}

// Name: Encrypt
// Desc: Letters are placed on a fence rail based on the number of rails
//       Letters are read from one rail at a time into a single string
// Preconditions - Message exists
// Postconditions - A single encrypted string is stored
void Scytale::Encrypt(){

    //variables
    string message = GetMessage();
    const char PADDING = 'X';
    int cols = m_key;
    int rows = ceil((double) message.length()/cols);
    char letter;
    string encrypted;
    unsigned int counter = 0;

    //2-Dimentional Vector
    vector<vector<char> > myScytale(rows, vector<char>(cols, PADDING));

    //for loop to populate 2-D Vector
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {

            //gets the letters
            if(counter <= message.length() - 1)
                letter = message[counter];
            
            //gets the padding
            else{
                letter = PADDING;
            }

            //sets the point of the vector equal to the letter
            myScytale[i][j] = (letter);
            counter++;
        }
    }

    //populates the encrypted string
    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) {
            encrypted += myScytale[j][i];
        }
    }
    //clears the vector
    myScytale.clear();

    //sets the message to the encrypted file
    SetMessage(encrypted);
}

// Name: Decrypt
// Desc: Single encrypted string is pushed back on the rails and reversed
// Preconditions - Message exists
// Postconditions - The decrypted string is stored
void Scytale::Decrypt(){

    //variables
    string message = GetMessage();
    const char PADDING = 'X';
    int cols = m_key;
    int rows = ceil((double) message.length()/cols);
    string decrypted;
    unsigned int counter = 0;

     //2-Dimentional Vector
     vector<vector<char> > myScytale(rows, vector<char>(cols, PADDING));

    //populates the  2-D vector
    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) {
            //gets the letters
            if(counter <= message.length() - 1){
                myScytale[j][i] = message[counter];
                counter++;
            }
        }
    }

    //populates the decrypted string
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++){
            if(myScytale[i][j] != 'X'){
                decrypted += myScytale[i][j];
            }
        }
}
//clears the vector
myScytale.clear();

//sets the message to encrypted
SetMessage(decrypted);
}

// Name: ToString
// Desc - A function that returns the string of the object type
// Preconditions - The object exists
// Postconditions - The subtype is returned (Scytale in this case)
string Scytale::ToString(){return "Scytale";}

// Name: FormatOutput()
// Desc - A function that returns the formatted output for Output function
// Preconditions - The object exists (use stringstream)
// Postconditions - r, delimiter, isencrypted, delimiter,
//                  message, delimiter, key are returned for output
string Scytale::FormatOutput(){

    //variable
    stringstream format;

    //sets stringstream
    format << 's' << DELIMITER << GetIsEncrypted() << DELIMITER << GetMessage() << DELIMITER << m_key;

    //returns stringstream
    return format.str();
}