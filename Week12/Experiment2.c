#include <iostream>
#include <cstring> 

using namespace std;

int main() {
    char source[100], destination[100];

    cout << "Enter the source string: ";
    cin.getline(source, 100);

    
    strcpy(destination, source);

    cout << "Source string: " << source << endl;
    cout << "Copied (Destination) string: " << destination << endl;

    return 0;
}
