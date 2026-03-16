# Hospital Management System (C++)

A comprehensive console-based application designed to manage hospital patient records, financial transactions, and service types using **Object-Oriented Programming (OOP)** principles in C++.

##  Features
- **Add New Patient:** Supports both O.P.D and Emergency services.
- **Persistent Storage:** Uses Binary File Handling (`.dat` files) to save data permanently.
- **Search & Edit:** Search for patients by ID or Name.
- **Financial Tracking:** Calculates total charges, deposits, and returns.
- **Record Management:** List all patients or delete specific records.

##  OOP Concepts Used
- **Encapsulation:** All patient data and related logic (like `calculateReturn`) are bundled within the `Patient` class.
- **Abstraction:** Complex file operations (Reading/Writing to Binary files) are hidden behind a simple menu-driven interface.
- **Data Organization:** Used structured classes and file streams for efficient data management.

##  How to Run
1. Clone the repository to your local machine.
2. Open the `.cpp` file in any C++ IDE (Visual Studio, Code::Blocks, etc.).
3. Build and Run the project.
4. Follow the on-screen menu instructions to add, search, or delete records.

## 📊 Class Diagram
The system structure is based on the `Patient` class, representing the core entity of the hospital management system.
*(Note: You can see the attached Class Diagram image in the repository files)*
