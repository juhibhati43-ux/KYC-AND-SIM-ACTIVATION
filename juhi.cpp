#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class KYCException {
public:
    string message;
    KYCException(string msg) { message = msg; }
};

class Applicant {
public:
    string name, mobile, idType, idNumber;
    int age;

    void input() {
        cout << "\nEnter applicant name: ";
        getline(cin, name);
        cout << "Enter age: ";
        cin >> age;
        cin.ignore();

        cout << "Enter 10 digit mobile number: ";
        getline(cin, mobile);

        int choice;
        cout << "\n1. Aadhaar\n2. PAN\n3. Voter ID\n4. Passport\n";
        cout << "Choose ID type: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) idType = "Aadhaar";
        else if (choice == 2) idType = "PAN";
        else if (choice == 3) idType = "Voter ID";
        else idType = "Passport";

        cout << "Enter " << idType << " number: ";
        getline(cin, idNumber);
    }

    void validate() {
        if (name == "")
            throw KYCException("Name cannot be empty.");
        if (age < 18)
            throw KYCException("Age must be 18 or above.");
        if (mobile.length() != 10)
            throw KYCException("Mobile number must have 10 digits.");

        for (int i = 0; i < mobile.length(); i++) {
            if (mobile[i] < '0' || mobile[i] > '9')
                throw KYCException("Mobile number must contain digits only.");
        }

        if (idType == "Aadhaar" && idNumber.length() != 12)
            throw KYCException("Aadhaar number must have 12 characters.");
        if (idType == "PAN" && idNumber.length() != 10)
            throw KYCException("PAN number must have 10 characters.");
        if (idType == "Voter ID" && idNumber.length() != 10)
            throw KYCException("Voter ID must have 10 characters.");
        if (idType == "Passport" && idNumber.length() != 8)
            throw KYCException("Passport number must have 8 characters.");
    }
};

class Activation {
public:
    static int totalActivations;

    void activate(Applicant a) {
        totalActivations++;
        ofstream file("activated.txt", ios::app);
        file << "Activation No: " << totalActivations << endl;
        file << "Name: " << a.name << endl;
        file << "Age: " << a.age << endl;
        file << "Mobile: " << a.mobile << endl;
        file << "ID Type: " << a.idType << endl;
        file << "ID Number: " << a.idNumber << endl;
        file << "Status: ACTIVATED" << endl;
        file << "--------------------------" << endl;
        file.close();
        cout << "\nSIM activated successfully!\n";
    }
};

int Activation::totalActivations = 0;

class ActivationDesk {
public:
    void processApplicant(Applicant a) {
        try {
            a.validate();
            Activation obj;
            obj.activate(a);
        }
        catch (KYCException e) {
            ofstream file("rejected.txt", ios::app);
            file << "Name: " << a.name << endl;
            file << "Age: " << a.age << endl;
            file << "Mobile: " << a.mobile << endl;
            file << "ID Type: " << a.idType << endl;
            file << "ID Number: " << a.idNumber << endl;
            file << "Status: REJECTED" << endl;
            file << "Reason: " << e.message << endl;
            file << "--------------------------" << endl;
            file.close();
            cout << "\nKYC Failed: " << e.message << endl;
            cout << "Request saved in rejected.txt\n";
        }
    }

    void showFile(string fileName) {
        ifstream file(fileName.c_str());
        string line;
        while (getline(file, line))
            cout << line << endl;
        file.close();
    }

    int countRecords(string fileName) {
        ifstream file(fileName.c_str());
        string line;
        int count = 0;
        while (getline(file, line)) {
            if (line == "--------------------------")
                count++;
        }
        file.close();
        return count;
    }

    void showSummary() {
        cout << "\n------ ACTIVATION SUMMARY ------\n";
        cout << "Accepted requests: " << countRecords("activated.txt") << endl;
        cout << "Rejected requests: " << countRecords("rejected.txt") << endl;
        cout << "Successful activations in this run: "
             << Activation::totalActivations << endl;
    }

    void sampleApplicants() {
        Applicant a;

        a.name = "Aarav Sharma";
        a.age = 22;
        a.mobile = "9876543210";
        a.idType = "Aadhaar";
        a.idNumber = "123456789012";
        cout << "\nProcessing valid applicant...\n";
        processApplicant(a);

        a.name = "Riya Verma";
        a.age = 17;
        a.mobile = "9876543211";
        a.idType = "PAN";
        a.idNumber = "ABCDE1234F";
        cout << "\nProcessing underage applicant...\n";
        processApplicant(a);

        a.name = "Meera Joshi";
        a.age = 25;
        a.mobile = "12345";
        a.idType = "Passport";
        a.idNumber = "AB123456";
        cout << "\nProcessing wrong mobile number...\n";
        processApplicant(a);
    }
};

int main() {
    ActivationDesk desk;
    Applicant a;
    int choice;

    do {
        cout << "\n===== SIM ACTIVATION & KYC REGISTER =====\n";
        cout << "1. Register new applicant\n";
        cout << "2. Process sample applicants\n";
        cout << "3. View activated records\n";
        cout << "4. View rejected records\n";
        cout << "5. Show summary\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            a.input();
            desk.processApplicant(a);
        }
        else if (choice == 2) {
            desk.sampleApplicants();
        }
        else if (choice == 3) {
            desk.showFile("activated.txt");
        }
        else if (choice == 4) {
            desk.showFile("rejected.txt");
        }
        else if (choice == 5) {
            desk.showSummary();
        }
        else if (choice == 0) {
            cout << "Thank you!\n";
        }
        else {
            cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 0);

    return 0;
}
