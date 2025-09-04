#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

string GetResponse(string input) {
    transform(input.begin(), input.end(), input.begin(), ::tolower); // lowercase

    if(input.find("hello") != string::npos || input.find("hi") != string::npos)
        return "Hello! How can I help you?";
    else if(input.find("how are you") != string::npos)
        return "I'm just a program, but I'm fine!";
    else if(input.find("your name") != string::npos)
        return "I am ChatBot, your virtual assistant.";
    else if(input.find("bye") != string::npos)
        return "Goodbye! Have a nice day.";
    else
        return "Sorry, I don't understand.";
}

int main() {
    cout << "ChatBot Started (type 'bye' to exit)\n";
    string input;
    while(true) {
        cout << "You: ";
        getline(cin, input);
        string response = GetResponse(input);
        cout << "Bot: " << response << endl;
        if(input == "bye") break;
    }
}
