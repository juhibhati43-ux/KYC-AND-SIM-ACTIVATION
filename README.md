SIM Activation & KYC Register

📌 Project Overview

The SIM Activation & KYC Register is a menu-driven C++ project developed using Object-Oriented Programming (OOP) concepts.

The main purpose of this project is to collect applicant details, validate KYC information, and process SIM activation requests. It accepts valid applications and rejects invalid ones with proper reasons.

🎯 Objectives

- To collect applicant information.
- To validate customer age and mobile number.
- To check KYC document details.
- To activate SIM requests if all conditions are satisfied.
- To store accepted and rejected records in separate files.

🛠️ Technologies Used

- Programming Language: C++
- Concepts: Object-Oriented Programming (OOP)
- Header Files: "iostream", "fstream", "string"
- File Handling: Text file storage
- Exception Handling: Try, Throw and Catch

✨ Features

1. Applicant Details – Collects customer information.
2. Age Validation – Checks whether the applicant is 18 years or older.
3. Mobile Number Validation – Checks for a 10-digit mobile number.
4. KYC Validation – Validates document number length.
5. SIM Activation – Processes valid applications.
6. Rejection System – Rejects invalid applications and displays the reason.
7. File Handling – Saves accepted and rejected records.
8. Activation Counter – Displays the total number of successful activations.

📋 KYC Validation Rules

Document| Required Length
Aadhaar Card| 12 digits
PAN Card| 10 characters
Voter ID| 10 characters
Passport| 8 characters

Other Conditions:

- Applicant must be at least 18 years old.
- Mobile number must contain 10 digits.

🧠 OOP Concepts Used

- Classes and Objects: Used to organize applicant and activation details.
- Constructors: Used to initialize objects.
- Encapsulation: Keeps related data and functions together in classes.
- Static Data Member: Counts total successful activations.
- Exception Handling: Handles invalid KYC and activation requests.
- File Handling: Stores applicant records permanently in text files.

📂 Project Structure

SIM-Activation-KYC/
│
├── main.cpp
├── activated.txt
├── rejected.txt
└── README.md

⚙️ How to Run the Project

1. Download or clone this repository.
2. Open the project in VS Code or Dev-C++.
3. Open the "main.cpp" file.
4. Compile and run the program.

Using GCC:

g++ main.cpp -o kyc

Run the program:

./kyc

On Windows:

kyc.exe

📁 File Storage

- "activated.txt" – Stores details of successfully activated SIM requests.
- "rejected.txt" – Stores rejected applications along with their rejection reasons.

🔄 Working of the Project

1. User selects an option from the menu.
2. Applicant details are entered.
3. The system checks age, mobile number and KYC document details.
4. If all validations pass, the SIM request is accepted.
5. If any validation fails, the request is rejected.
6. The result is stored in the respective text file.

🚀 Future Improvements

- Integration with a real KYC verification API.
- Database connectivity.
- Graphical user interface.
- OTP-based mobile number verification.
- Enhanced security for customer information.

👩‍💻 Author

Juhi Bhati

B.Tech – Computer Science and Artificial Intelligence

📌 Conclusion

This project demonstrates how C++ and OOP concepts can be used to develop a basic SIM activation and KYC management system. It helps understand data validation, exception handling, file handling and real-world application logic.

