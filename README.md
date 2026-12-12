# Agenda In C

Agenda in C is a simple program that let's you create, delete and save contacts like a real agenda, the data is stored in a file that you can create when the program starts.

This program runs in the terminal, and you can interact with the diferent function using the keyboard, following the instructions printed in the screen.

## Overview

This project was created with the only propouse of training my abilities in C.

The project helps users create and organize their agenda, without needing to have a real one, the program is quiet simple and easy to use and undesrtand.

## Feature

- Create contacts: You can create new contacts by entering the number 1 in the menu. The contacts consist of a name, email and phone number
- Show contacts: You can see all the existing contacts by entering the number 2 in the menu. The contacts will be printed in the screen.
- Delete contacts: You can delete any contact by entering the number 3 in the menu. The program will ask for the name of the contact that you want to errase and then if the contact exists it will delete it.
- Persistence in binary files: The program will save all the contacts in a binary file each time you exit the program if a change was made. The program will ask for a file name, if the file exists, the program will get all the contacts from it, if it dosen't exist, the program will ask if you want to create a new one with that name.

## Tech Stack

**Language** C

## Installation

1.Clone the respository

```bash
git clone https://github.com/ruben/myAgenda.git
```

2. Navigate to the project directory

```bash
cd project
```

3. Run the application.

```bash
./mvnw spring-boot:run
```

