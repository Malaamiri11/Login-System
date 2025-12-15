#include <iostream>
#include <string>



using namespace std;

int main () {
    string username; // type string for username // empty container
    string password; // type string for password
    username = "Pirateguy";// put "Pirateguy" in the username container
    password = "+-337";// put "12345" in the password container
    cout << "Welcome to the Login System! " << endl;
    cout << "Please enter your username: ";

    cin >> username;
    

    cout << "Please enter your password: "; 

    cin >> password;

if( username == "Pirateguy" && password == "+-337") {

    cout << "Wecome to the application, " << username << "!" << endl;
}

else {


    cout << "Invalid username or password. Access denied." << endl;
}






    return 0; 
}