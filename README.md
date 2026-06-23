# 🍔 Food Delivery System

My first C programming project – a Console-Based Food Delivery System developed using the C programming language. This application allows administrators to manage food items and customers to browse the menu and place food orders through a simple command-line interface.

## 🌟 Features

### Customer Section

* View available food items
* Browse the food menu
* Place food orders using Food ID
* Display ordered item details

### Admin Section

* Add new food items
* View all food items
* Delete food items by ID
* Manage the food menu dynamically

## 🛠️ Technologies Used

* C Programming Language
* Linked Lists
* Dynamic Memory Allocation (`malloc`)
* Structures (`struct`)
* Functions
* Command-Line Interface (CLI)

## 📂 Project Structure

```text
FoodDeliverySystem/
│
├── index.c
└── README.md
```

## 🚀 How to Run

### Using GCC

Compile the program:

```bash
gcc index.c -o fooddelivery
```

Run the program:

```bash
./fooddelivery
```

### Windows (MinGW)

```bash
gcc index.c -o fooddelivery.exe
fooddelivery.exe
```

## 📋 Program Menu

### Main Menu

```text
1. Customer Section
2. Admin Section
3. Exit
```

### Customer Menu

```text
1. View Menu
2. Place Order
3. Back to Main Menu
```

### Admin Menu

```text
1. Add Food Item
2. View Menu
3. Delete Food Item
4. Back to Main Menu
```

## 🔍 Data Structure Used

The project uses a Linked List to store food items dynamically.

Each food item contains:

* Food ID
* Food Name
* Food Price
* Pointer to the next food item

## 🎯 Learning Outcomes

This project helped me learn:

* C Programming Fundamentals
* Structures in C
* Linked Lists
* Dynamic Memory Allocation
* Function Design
* Menu-Driven Programming
* CRUD Operations (Create, Read, Delete)
* Console Application Development

## 🚀 Future Improvements

* User Login System
* Admin Authentication
* Order History
* Bill Generation
* File Handling for Data Persistence
* Delivery Tracking System

## 👨‍💻 Author

**Mahesh Bhatt**

GitHub: https://github.com/MAHESH549990

## 📜 License

This project is open for learning and educational purposes.
