#include<iostream>
#include <vector>
#include <fstream>
using namespace std;

struct  {
    int choice;
    bool is_running = true;
}values;

class Password {
    public:
    string username;
    string password;
    string description;
    Password() {}
    Password(string username, string password, string description) {
        this->username = username;
        this->password = password;
        this->description = description;
    }
};

class PasswordManager {
    private:
    vector<Password> passwords;
    public:
    string username;
    string password;
    string description;
    int id;
    void list_passwords() {
        for(int i=0;i<passwords.size();i++) {
            cout<<i<<"-Username is: "<<passwords[i].username <<", Password is: "<<passwords[i].password<<", Description: "<<passwords[i].description<<endl;
        }
    }
    void add_password() {
        cout << "Enter password username: ";
        cin >> username;
        cout<<"Enter your new password: ";
        cin>>password;
        cout<<"Enter password description: ";
        cin>>description;
        passwords.push_back(Password(username, password,description));

    }
    void remove_password() {
        cout << "Enter password id for removing: ";
        cin >> id;

        if (id >= 0 && id < passwords.size()) {
            passwords.erase(passwords.begin() + id);
        } else {
            cout << "Invalid ID!\n";
        }
    }
    void update_password() {
        string newPassword;
        cout << "Enter password id: ";
        cin >> id;

        if (id >= 0 && id < passwords.size()) {
            cout << "Enter new password: ";
            cin >> newPassword;

            passwords[id].password = newPassword;
            cout << "Password updated successfully.\n";
        } else {
            cout << "Invalid ID!\n";
        }
    }
    void search_password() {
        bool found = false;
        cout << "Enter passwords username: ";
        cin >> username;
        for(int i=0;i<passwords.size();i++) {
            if(passwords[i].username == username) {
                found = true;
                cout<<"The password is: "<<passwords[i].password;
            }
        }
        if(!found) {
            cout<<"Invalid username!\n";
        }
    }
    void write_file() {
        ofstream passwordFile;
        passwordFile.open("passwords.txt");
        for(int i=0;i<passwords.size();i++) {
            passwordFile<<i<<"- "<<passwords[i].username<<" "<<passwords[i].password<<" "<<passwords[i].description<<endl;
        }
    }
    void read_file() {
        ifstream passwordFile("passwords.txt");
        if (!passwordFile) {
            cout << "Password file not found.\n";
            return;
        }
        passwords.clear();
        int id;
        char dash;
        string username, password;
        string description;
        while (passwordFile >> id >> dash >> username >> password >>description) {
            passwords.push_back(Password(username, password,description));
        }
        passwordFile.close();
    }
};


int main() {
    PasswordManager p;
    p.read_file();
    cout << "Welcome to Password Bank"<<endl;
    while(values.is_running) {
        cout<< "\n 0-Exit\n";
        cout<< "1-List the all passwords\n";
        cout<< "2-Add new password\n";
        cout<< "3-Remove a password\n";
        cout<< "4-Update a password\n";
        cout<< "5-Search a password\n";
        cout << "Enter your choice: ";
        cin >> values.choice;
        switch(values.choice) {
            case 0:
                p.write_file();
                cout<<"You log out"<<endl;
                values.is_running = false;;
                break;
            case 1:
                p.list_passwords();
                p.write_file();
                break;
            case 2:
                p.add_password();
                p.write_file();
                break;
            case 3:
                p.remove_password();
                p.write_file();
                break;
            case 4:
                p.update_password();
                p.write_file();
                break;
            case 5:
                p.search_password();
                p.write_file();
                break;
            default:
                cout<<"Invalid choice"<<endl;
                p.write_file();
                break;
        }
    }
    return 0;
}