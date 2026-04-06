# Clinic Appointment System

## 1. Project Overview

The Clinic Appointment System is a console-based C++ application developed to support basic clinic front-desk operations. The system focuses on patient registration, profile management, daily queue handling, and appointment history tracking in a simple and structured manner.

This project is designed as a data structures and algorithms driven mini system rather than a graphical or enterprise-level healthcare platform. Its implementation demonstrates how core clinic workflows can be modeled using custom linked lists, queues, stacks, file handling, and sorting techniques in standard C++.

## 2. Project Goal

The main goal of this project is to build a functional clinic management program that:

- stores and manages patient records
- supports daily patient queue operations
- records appointment visits
- allows patient data search and sorting
- demonstrates practical use of fundamental DSA concepts in a real-world style problem

From an academic and learning perspective, the project aims to connect theoretical data structures with a meaningful application scenario in healthcare administration.

## 3. Project Scope

This system covers a small clinic or educational simulation environment where basic patient and appointment handling is required.

### In Scope

- patient registration with auto-generated patient IDs
- patient profile editing and deletion
- undo and redo for patient-related operations
- patient search by ID and by name
- viewing all patients
- sorting patient records by name and IC number
- daily queue management for clinic visits
- storing appointment visit history
- persistent data storage using text files

### Out of Scope

- doctor management
- billing and payment processing
- prescription and medical diagnosis records
- authentication and role-based access control
- database integration
- graphical user interface or web interface
- advanced scheduling with time-slot conflict validation

## 4. Target Users

This project is suitable for the following users:

- students learning C++ object-oriented programming and data structures
- lecturers or trainers demonstrating DSA application in a mini project
- beginner developers practicing file handling and custom data structures
- small-scale academic simulations of clinic reception workflows

## 5. Problem Statement

Manual clinic administration can become inefficient when patient records, queues, and visit history are handled without a structured system. Common issues include difficulty locating patient information, weak record organization, and poor tracking of daily visits.

This system addresses that problem by providing a lightweight command-line solution that organizes patient data, preserves records in files, and supports orderly queue processing.

## 6. Core Features

### 6.1 Patient Registration and Profile Management

- register new patients with automatically generated IDs such as `P0001`
- store patient name, IC number, age, and contact number
- edit individual patient fields
- delete patient records
- display all registered patients

### 6.2 Undo and Redo

- undo the most recent patient operation
- redo the last undone patient operation
- supported operations include add, edit, and delete

### 6.3 Patient Search

- search patient records by patient ID
- search patient records by patient name
- display all patients directly from the registry

### 6.4 Sorting and Viewing

- display patients sorted by name
- display patients sorted by IC number

### 6.5 Queue Management

- add an existing patient into the current clinic queue
- call the next patient in first-in-first-out order
- view the current queue
- clear the queue when needed

### 6.6 Appointment History

- automatically create an appointment record when a patient is added to the queue
- view appointment history for a specific patient
- display all recorded appointments

### 6.7 Persistent Storage

- load previous data when the system starts
- save all patient, appointment, and queue data to text files
- preserve system state between program runs

## 7. System Workflow

When the program starts, the system loads data from text files into memory. After initialization, the main menu provides access to patient management, search functions, queue management, and appointment history.

The typical workflow is:

1. Register a patient.
2. Search or review patient details if needed.
3. Add the patient to the queue for today.
4. Automatically record the visit date and time as an appointment entry.
5. Call the next patient from the queue.
6. Save updated records before exiting.

## 8. Data Structures and Algorithms Used

This project is strongly centered on foundational DSA concepts.

### 8.1 Singly Linked List

Singly linked lists are used to store:

- patient records
- appointment records

Why it is used:

- supports dynamic insertion without requiring fixed-size arrays
- helps model record collections in a pointer-based structure
- useful for demonstrating manual node traversal and CRUD logic

### 8.2 Queue

A custom queue is used for daily patient queuing.

Why it is used:

- follows the clinic’s natural first-come, first-served process
- supports enqueue when a patient joins the queue
- supports dequeue when the next patient is called

Queue principle used:

- FIFO, First In First Out

### 8.3 Stack

A stack is used in the undo/redo subsystem.

Why it is used:

- undo requires reversing the most recent action first
- redo restores previously undone actions in reverse order

Stack principle used:

- LIFO, Last In First Out

### 8.4 Linear Search

Linear traversal is used to:

- find patients by ID
- find patients by name
- filter appointment history by patient ID

Why it is used:

- records are stored in linked lists rather than indexed structures
- appropriate for a small to medium educational dataset

### 8.5 Bubble Sort

Bubble sort is used to display patients in sorted order by:

- patient name
- IC number

Why it is used:

- easy to implement and understand
- appropriate for a learning-focused project
- clearly demonstrates comparison-based sorting logic

## 9. Object-Oriented Design

The system is structured using classes to separate responsibilities and improve code organization.

### Main Classes

- `ClinicSystem`: controls menus, user interaction, loading, and saving
- `Patient`: represents a patient entity
- `PatientManager`: handles patient CRUD, searching, traversal, and sorting
- `Queue`: implements the custom patient queue
- `QueueManager`: manages high-level queue operations
- `Appointment`: represents an appointment or visit record
- `AppointmentManager`: stores and displays appointment records
- `Stack`: implements the custom stack for undo/redo
- `UndoRedoManager`: manages reversible patient operations
- `FileHandler`: manages file-based persistence

## 10. File Structure

```text
Clinic-Appointment-System/
|-- main.cpp
|-- ClinicSystem.h
|-- ClinicSystem.cpp
|-- Patient.h
|-- Patient.cpp
|-- PatientNode.h
|-- PatientManager.h
|-- PatientManager.cpp
|-- Appointment.h
|-- Appointment.cpp
|-- AppointmentNode.h
|-- AppointmentManager.h
|-- AppointmentManager.cpp
|-- Queue.h
|-- Queue.cpp
|-- QueueNode.h
|-- QueueManager.h
|-- QueueManager.cpp
|-- Stack.h
|-- Stack.cpp
|-- StackNode.h
|-- UndoRedoManager.h
|-- UndoRedoManager.cpp
|-- FileHandler.h
|-- FileHandler.cpp
|-- patients.txt
|-- appointments.txt
|-- queue.txt
|-- README.md
```

## 11. Data Persistence

The application uses plain text files for persistent storage.

### Storage Files

- `patients.txt` stores patient ID, name, IC number, age, and contact number
- `appointments.txt` stores patient ID and visit date
- `queue.txt` stores the current queue as a list of patient IDs

### Delimiter Format

Most stored records use the pipe symbol `|` as a field separator. This makes the data simple to parse using string streams.

Example patient record:

```text
P0001|Alice Tan|010101-10-1234|22|0123456789
```

Example appointment record:

```text
P0001|2026-01-05 10:35:08
```

## 12. Menu Modules

### Main Menu

- Patient Registration & Profile Management
- Patient Search
- Patient Queue Management (Today)
- Appointment History
- Display All Appointments
- Exit

### Patient Menu

- register new patient
- edit patient profile
- delete patient record
- undo last operation
- redo last operation
- display all patients

### Search Menu

- search by patient ID
- search by patient name
- display all patients
- display patients sorted by name
- display patients sorted by IC

### Queue Menu

- add patient to queue
- call next patient
- view queue
- clear queue

## 13. Input and Output Behavior

The program accepts user input through the terminal and displays all results in a text-based menu format. It includes basic input recovery for invalid numeric menu input by clearing the input stream and prompting again.

Patient IDs are generated automatically in ascending order and preserved across sessions by checking previously loaded records.

## 14. Strengths of the Project

- clear separation between data models, managers, and file handling
- practical use of multiple core data structures in one project
- persistent storage without requiring external libraries or databases
- easy to understand for beginners and intermediate C++ learners
- suitable as a DSA or OOP academic mini project

## 15. Limitations

Although functional, the system has several limitations:

- search operations use linear traversal, which is less efficient for large datasets
- sorting uses bubble sort, which is not optimal for large record collections
- queue entries do not prevent duplicate patient IDs from being added multiple times
- deleting a patient does not automatically remove related queue or appointment history
- no validation is enforced for IC number format, contact format, or duplicate identity records
- undo/redo only applies to patient operations, not queue or appointment operations
- appointments are recorded when a patient joins the queue, not when treatment is completed

## 16. Possible Future Improvements

This project can be extended in many useful ways:

- add doctor and staff management
- introduce appointment booking by date and time slot
- prevent duplicate queue entries
- validate patient input fields more strictly
- support deletion constraints for linked records
- replace bubble sort with more efficient sorting methods
- replace linked-list search with hash-based or tree-based indexing
- move from text files to an SQL or NoSQL database
- build a graphical desktop interface or web-based frontend
- add login and role-based access control

## 17. How to Compile and Run

This project is written in standard C++ and can be compiled using a compiler such as `g++`.

### Example Compilation Command

```bash
g++ main.cpp ClinicSystem.cpp Patient.cpp PatientManager.cpp Queue.cpp QueueManager.cpp Appointment.cpp AppointmentManager.cpp Stack.cpp UndoRedoManager.cpp FileHandler.cpp -o clinic_system
```

### Run

```bash
./clinic_system
```

On Windows with MinGW, the executable may be:

```bash
clinic_system.exe
```

## 18. Educational Value

This project is valuable as a learning exercise because it combines:

- object-oriented programming
- custom dynamic data structures
- file input and output
- menu-driven application design
- algorithmic thinking for searching, sorting, and operation reversal

It demonstrates how core programming concepts can be integrated into a complete, working system instead of being studied in isolation.

## 19. Conclusion

The Clinic Appointment System is a structured C++ mini project that simulates essential clinic administrative tasks through a console-based interface. Its main value lies in the practical application of data structures and algorithms, especially linked lists, queues, stacks, searching, and sorting.

While the project is intentionally simple in scope, it provides a strong foundation for further expansion into a more advanced clinic or healthcare management system.
