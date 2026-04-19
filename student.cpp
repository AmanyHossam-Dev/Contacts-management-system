#include "student.h"

Contact::Contact() {
    name = "";
    phone = "";
    email = "";
    address = "";
}

Contact::Contact(string n, string p, string e, string a) {
    name = n;
    phone = p;
    email = e;
    address = a;
}

void Contact::setName(string n) { name = n; }
void Contact::setPhone(string p) { phone = p; }
void Contact::setEmail(string e) { email = e; }
void Contact::setAddress(string a) { address = a; }

string Contact::getName() { return name; }
string Contact::getPhone() { return phone; }
string Contact::getEmail() { return email; }
string Contact::getAddress() { return address; }

void Contact::displayContact() {
    cout << "-----------------------------------" << endl;
    cout << "Name   : " << name << endl;
    cout << "Phone  : " << phone << endl;
    cout << "Email  : " << email << endl;
    cout << "Address: " << address << endl;
    cout << "-----------------------------------" << endl;
}
