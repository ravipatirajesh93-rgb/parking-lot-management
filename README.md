Parking Management System

Abstract

The Parking Management System is a simple, terminal-based application developed in C for efficiently managing vehicle parking records. The system allows users to add vehicle details, remove parked vehicles, view all currently parked vehicles, search for a vehicle by its number, and count the total number of parked vehicles. All vehicle information is stored persistently in a binary .dat file to ensure data remains available across multiple sessions. Designed for ease of use, this program demonstrates essential concepts such as file handling, structures, and control flow in C.


---

Features of the Program

Add new vehicle records with details (vehicle number, type, owner name)

Remove a vehicle from the parking database

View all stored vehicle records in an organized list

Search for vehicles by vehicle number

Count the total number of parked vehicles

Persistent data storage using a binary .dat file

Fully terminal-based (CLI) interface

Automatically creates the data file if it doesn't exist



---

Functional Requirements

1. User Interface

Operates entirely through the terminal

Clearly displays all menu options

Accepts and validates user inputs


2. Vehicle Record Operations

Add Vehicle: Enter and save new vehicle information

Remove Vehicle: Delete a record using the vehicle number

View Vehicles: Display all stored records

Search Vehicle: Find a record by vehicle number

Count Vehicles: Display the total number of parked vehicles


3. Data Management

Stores all vehicle information in a persistent .dat file

Ensures data remains available across multiple sessions


4. File Handling Requirements

Read/write access to the working directory

Vehicle records stored in a binary .dat file

Program creates the data file automatically if missing


5. Compilation Requirements

Code should compile without errors

Recommended flag: -Wall to show warnings



---

How to Run the Program

1. Compile the Program

Open your terminal inside the project directory and run:

gcc parking_management.c -o parking_management

2. Run the Executable

On Linux/macOS:

./parking_management

On Windows:

parking_management.exe


Screenshots

<img width="543" height="711" alt="Screenshot 2025-11-23 145516" src="https://github.com/user-attachments/assets/90f22bfe-4160-495e-b2e4-bc2d960b06c0" />


<img width="578" height="627" alt="Screenshot 2025-11-23 145551" src="https://github.com/user-attachments/assets/2bf9518d-ed8d-478e-b34f-0c0dc542d167" />

<img width="504" height="630" alt="Screenshot 2025-11-23 145610" src="https://github.com/user-attachments/assets/56301695-a73b-467c-a001-d52671e104b7" />

<img width="459" height="210" alt="Screenshot 2025-11-23 145622" src="https://github.com/user-attachments/assets/85a2678e-e7ae-47ea-8bec-3ab6631f233d" />
