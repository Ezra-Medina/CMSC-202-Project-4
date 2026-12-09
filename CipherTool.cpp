/*
Title: CipherTool.cpp
Author: Ezra Medina
Date: 3 April 2025
Desc: .cpp file for CipherTool
*/

#include "CipherTool.h"

// Name: CipherTool Constructor
// Desc - Creates a new CipherTool and sets m_filename based on string passed
// Preconditions - Input file passed and populated with Cipher
// Postconditions - CipherTool created
CipherTool::CipherTool(string filename){

    //sets the m_filename to the name
    m_filename = filename;
}

// Name: CipherTool Destructor
// Desc - Calls destructor for all ciphers in m_ciphers
// Preconditions - m_ciphers is populated
// Postconditions - m_ciphers deallocated and vector emptied
CipherTool::~CipherTool(){
    
    //deletes all of the ciphers
    for(unsigned int i = 0; i < m_ciphers.size(); i++){
        delete m_ciphers[i];
    }
}

// Name: LoadFile
// Desc - Opens file and reads in each Cipher. Each Cipher dynamically allocated
// and put into m_ciphers (a is Atbash, s is Scytale, and o is Ong)
// Preconditions - Input file passed and populated with Ciphers
// Postconditions - m_ciphers populated with Ciphers
void CipherTool::LoadFile(){
    
    //variables
    string cipherType;
    string crypt;
    string text;
    string key;
    ifstream inputStream;

    //opens file
    inputStream.open(m_filename);


    //reads in the file
    while(getline(inputStream, cipherType, '|') && getline(inputStream, crypt, '|') && getline(inputStream, text, '|')  
          && getline(inputStream, key, '\n')){
        
        //variable
        bool myCrypt = StringToBoolean(crypt);
        
        //reads in cipher if Atbash
        if(cipherType == "a"){
            Cipher *myAtbash = new Atbash(text, myCrypt);     
            m_ciphers.push_back(myAtbash);
        }

        //reads in cipher if ong
        else if(cipherType == "o"){
            Cipher *myOng = new Ong(text, myCrypt);
            m_ciphers.push_back(myOng);
        }

        //reads in cipher if scytale
        else if(cipherType == "s"){
            int int_key = stoi(key);
            Cipher *myScytale = new Scytale(text, myCrypt, int_key);
            m_ciphers.push_back(myScytale);
        }

        //prints if cipher cannot be loaded
        else{
            cout << "Error" << endl;
        }
    }
}

// Name: StringToBoolean
// Desc - Helper function that converts a string to a boolean for reading in file
// Preconditions - Passed string of either 0 or 1
// Postconditions - Returns false if 0 else true
bool CipherTool::StringToBoolean(string input){

    //checks input and returns false if 0
    if(input == "0"){
        return false;
    }

    //checks input and returns true if 1
    return true;
}

// Name: DisplayCiphers
// Desc - Displays each of the ciphers in the m_ciphers
// Preconditions - Input file passed and m_ciphers populated
// Postconditions - Displays ciphers
void CipherTool::DisplayCiphers(){

    //variable
    cout<< "\n" << endl;

    //prints if there is no ciphers
    if(m_ciphers.size() == 0){
        cout << "No Ciphers To Display \n" << endl;
        return;
    }

    //runs if there are ciphers
    else{
        
        //iterates and prints each of the ciphers
        for(unsigned int i = 0; i < m_ciphers.size(); i++){
            cout << i + 1 << ": " << m_ciphers[i]->GetMessage() << "(" << m_ciphers[i]->ToString() << ")\n" << endl;
        }
    cout << endl;
    }
}

// Name: EncryptDecrypt
// Desc - Encrypts or decrypts each of the ciphers in the m_ciphers
// Preconditions - Input file passed and m_ciphers populated
// Postconditions - Either Encrypts or Decrypts each cipher in m_ciphers
void CipherTool::EncryptDecrypt(bool crypt){
    
    //variable
    unsigned int counter = 0;

    //iterates each of the ciphers
    for(unsigned int i = 0; i < m_ciphers.size(); i++){

        //encrypts ciphers
        if (crypt == 0){
            if(m_ciphers[i]->GetIsEncrypted() == 0){
                m_ciphers[i]->Encrypt();
                m_ciphers[i]->ToggleEncrypted();
                counter++;
            }
        }

        //decrypts ciphers
        else if (crypt == 1){
            if(m_ciphers[i]->GetIsEncrypted() == 1){
                m_ciphers[i]->Decrypt();
                m_ciphers[i]->ToggleEncrypted();
                counter++;
            }
        }
    }
    //conditional print statment
    if(crypt == 0){

        //prints if counter is at least one
        if(counter >= 1){
            cout << '\n' << counter << " Ciphers Encrypted\n" << endl;
        }

        //prints if counter is 0
        else{
            cout << "\nCiphers Cannot Be Encrypted\n" << endl;
        }
    }

    //conditional print statement
    else if(crypt == 1){

        //conditional print statement
        if(counter >= 1){
            cout << '\n' << counter << " Ciphers Decrypted\n" << endl;
        }

        //prints if counter is 0
        else{
            cout << "\nCiphers Cannot Be Decrypted\n" << endl;
        }
    }
}

// Name: Export
// Desc - Exports each of the ciphers in the m_ciphers (so they can be reused)
// Preconditions - Input file passed and m_ciphers populated
// Postconditions - All ciphers exported
void CipherTool::Export(){
    
    //variables
    string myFile;
    int counter = 0;

    //print statement
    cout << "What would you like to call the export file?" << endl;
    
    //gets input
    cin.ignore();
    getline(cin, myFile);

    //gets and opens file
    ofstream file(myFile);


    //exports the file
    if(file.is_open()){

        //exports each line of the file
        for(unsigned int i = 0; i < m_ciphers.size(); i++){
           file << m_ciphers[i]->FormatOutput() << endl;
           counter++;
        }

        //print statement
        cout << '\n' << counter << " Ciphers Exported\n" << endl;
    }
}

// Name: Menu
// Desc - Displays menu and returns choice
// Preconditions - m_ciphers all populated
// Postconditions - Returns choice
int CipherTool::Menu(){

    //variables
    int choice = 0;
    
    //loads the files to be encrypted/decrypted
    LoadFile();

    //nested do-while loop
    do{
        do{
            //print statements and input statments
            cout << "What Would You Like To Do?" << endl;
            cout << "1. Display All Ciphers" << endl;
            cout << "2. Encrypt All Ciphers" << endl;
            cout << "3. Decrypt All Ciphers" << endl;
            cout << "4. Export All Ciphers" << endl;
            cout << "5. Quit" << endl;

            //inputs choice
            cin >> choice;

            //switch statments
            switch(choice){
                case 1:
                    //Displays Ciphers if 1
                    DisplayCiphers();
                    break;
                    

                case 2:
                    //Encrypts if 2
                    EncryptDecrypt(0);
                    break;
                
                case 3:
                    //Decrypts if 3
                    EncryptDecrypt(1);
                    break;
                
                case 4:
                    //Exports if 4
                    Export();
                    break;

                case 5:
                    //Exits if 5
                    cout << "Thank you for using UMBC encryption" << endl;
                    break;

                default:
                    //everything else
                    cout << "\nInvalid Input. Try again. \n" << endl;
        }
        }while(choice < 1 || choice > 5);
    }while(choice != 5);
    cout << endl;
    return 0;
}

// Name: Start
// Desc - Loads input file, allows user to choose what to do
// Preconditions - m_ciphers populated with ciphers
// Postconditions - none
void CipherTool::Start(){
    
    //calls the menu
    Menu();
}