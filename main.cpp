#include <iostream>
#include <string>

int main () 
{
   std:: string reply;

    do{
        
        std:: cout << "You are in a Dungeon! Type quit to exit \n";
        std:: getline( std:: cin, reply);
        std::cout << "You have entered " << reply << "\n";

        if (reply == "quit") {
           std:: cout << "Goodbye! ";
        }

    }
    
    while(reply != "quit");

    return 0;
}