#include <iostream>
using namespace std;

class Login {
public:
    virtual void authenticate() = 0;


    
};


class GoogleLogin : public Login {
public:
    void authenticate() {
        cout << "Authenticating using Google account..." << endl;
    }
};


class EmailLogin : public Login {
private :
	string email;
	string pass;
	
public:
    void authenticate() {
    	cout<<"Enter your email :- ";
    	cin>>email;
    	cout<<"Enter your password :- ";
    	cin>>pass;
    	
        cout << "Authenticating using Email and Password..." << endl;
    }
};

int main() {
    Login* userLogin = nullptr;

    int choice;
    cout << "Press 1 for Google login." << endl;
    cout << "Press 2 for Email login." << endl;
    cout << "Enter your choice :- ";
    cin >> choice;

    if (choice == 1) {
        userLogin = new GoogleLogin();
    } 
    else if (choice == 2) {
        userLogin = new EmailLogin();
    } 
    else {
        cout << "Invalid choice!" << endl;
        return 0;
    }

    userLogin->authenticate();

    delete userLogin; 
    return 0;
}