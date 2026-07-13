#include <iostream>
#include <string>

int main () 
{
   std:: string reply;

    do{
        
        std:: cout << "You are in a Dungeon! Type quit to exit \n";

        std::string input;
        std:: getline( std:: cin, input);
        std::cout << "You have entered" << input << "\n";

        if (reply == "quit") {
           std:: cout << "Goodbye! ";
        }
        reply ++;

    }
    
    while(reply != quit);

    return 0;
}