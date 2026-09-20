# RouteFlow

A C++ delivery management backend focused on managing customers, food items, orders, and delivery agents.

## Project Structure

```text
RouteFlow/
├── include/
│   ├── Customer.h
│   ├── DeliveryAgent.h
│   ├── FoodItem.h
│   ├── Order.h
│   └── User.h
├── src/
│   ├── FoodItem.cpp
│   ├── Order.cpp
│   └── main.cpp
├── data/
│   └── orders.txt
├── .gitignore
├── Makefile
└── README.md
```

## Technologies

- C++
- Object-Oriented Programming
- File Handling
- Classes and Objects
- Header/Source File Separation

## Build and Run

Using the included Makefile:

```bash
make
./routeflow
```

Or compile manually:

```bash
g++ -std=c++17 -Iinclude src/*.cpp -o routeflow
./routeflow
```

## Notes

Generated binaries and macOS metadata are intentionally excluded from the repository.
