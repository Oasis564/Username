
#include <iostream>
using namespace std;

int main()
{
    string password;
    string username;
    int yn;

    cout << "Please enter your Username.";
    cin >> username;

    cout << "Please enter your Password.";
    cin >> password;

    if (password.length() < 8) {
        cout << "The Password is too small, make it 8 characters or more.";
    }

    if (password.length() > 20) {
        cout << "The Password is too large, make it 20 characters or less.";
    }

    cout << "Your Username is: " << username << endl;
    cout << "Your Password is: " << password << endl;
    cout << "Do you want your password to be visible or not?(1=Yes, 2=No): ";
    cin >> yn;
    if (yn > 2) {
        cout << "You cannot enter any number higher than 2.";
    }
    else {
        if (yn == 1) {
            cout << "Your password will look like this now: " << (password.replace(0, password.length(), "********")) << endl;
        }
        else {
            cout << "Your Password is: " << password << endl;
        }
    }
    
}
