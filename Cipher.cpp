/*
Title: Cipher.cpp
Author: Ezra Medina
Date: 3 April 2025
Desc: .cpp file for Cipher
*/

#include "Cipher.h"

// Name: Cipher (Default Constructor)
// Desc - Stores a message and if it is encrypted (or not)
// Preconditions - None
// Postconditions - A message is stored in a Cipher object
Cipher::Cipher(){}

// Name: Cipher (Overloaded Constructor)
// Desc - Passed a message and if it is encrypted (or not)
// Preconditions - A message is passed to this constructor, and if it is encrypted
// Postconditions - A message is stored in a Cipher object
Cipher::Cipher(string message, bool isEncrypted){
    
    //sets m_message to the message
    m_message = message;

    //sets m_isEncrypted to the isEncrypted
    m_isEncrypted = isEncrypted;

}

// Name: ~Cipher (Destructor)
// Desc - Virtual destructor
// Preconditions - A derived class is being deleted
// Postconditions - A base class is deleted
Cipher::~Cipher(){}

// Name: GetMessage
// Desc - Returns the message
// Preconditions - The message exists
// Postconditions - A message is returned
string Cipher::GetMessage(){return m_message;}

// Name: GetIsEncrypted
// Desc - Returns isEncrypted (0 is not encrypted and 1 is encrypted)
// Preconditions - The cipher exists
// Postconditions - A bool is returned
bool Cipher::GetIsEncrypted(){return m_isEncrypted;}

// Name: SetMessage
// Desc - Updates a message
// Preconditions - The message exists
// Postconditions - A message is updated
void Cipher::SetMessage(string message){m_message = message;}

// Name: ToggleEncrypted
// Desc - Turns (true to false) or (false to true)
// Preconditions - The cipher exists
// Postconditions - The m_isEncrypted is toggled
void Cipher::ToggleEncrypted(){
    
    //toggles false if m_encrypted is true
    if (m_isEncrypted == 1){
        m_isEncrypted = 0;
    }
    
    //toggles true if m_encrpyed is false
    else if(m_isEncrypted == 0){
        m_isEncrypted = 1;

    }
}

// Name: Overloaded << Operator
// Desc - Outputs the message
// Preconditions - The object exists
// Postconditions - The message from the object is returned
ostream &operator<<(ostream &output, Cipher &C){
    
    //overrides message
    output << C.m_message << endl;

    //returns output
    return output;
}