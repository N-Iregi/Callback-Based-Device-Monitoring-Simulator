# Callback-Based Device Monitoring Simulator

## Overview

This project is a **C-based device monitoring simulator** that demonstrates the use of structures, unions, dynamic memory allocation, pointer traversal, arrays of structures, and callback functions using function pointers.

The simulator creates **10 devices** with randomly generated readings. Each device is assigned one of three types:

- Temperature Sensor
- Pressure Sensor
- Battery Monitor

Each device is processed by a callback function that analyzes its reading and displays an appropriate status.

---

## Features

- Simulates 10 random device readings
- Supports three different device types
- Uses a union to store different sensor readings
- Dynamically allocates memory using `malloc()`
- Uses an array of structures
- Processes devices using callback functions
- Demonstrates function pointers
- Demonstrates pointer traversal
- Properly frees allocated memory using `free()`

---

## Project Structure

```text
.
├── main.c
└── README.md
```

---

## Device Structure

```c
struct Device {
    char name[30];
    int type;
    union {
        float temperature;
        int pressure;
        float voltage;
    } reading;
};
```

The `union` stores only one reading at a time depending on the device type, making memory usage more efficient.

---

## Device Types

The program uses an enumeration to represent the available device types.

```c
enum {
    TEMPERATURE = 1,
    PRESSURE,
    BATTERY
};
```

Each device is randomly assigned one of these types during the simulation.

---

## Callback Functions

Each device type has its own callback function:

- `temp_monitor()`
- `pressure_monitor()`
- `batt_monitor()`

Devices are processed through the generic callback function:

```c
void process_device(struct Device *device,
                    void (*callback)(struct Device *));
```

This allows different monitoring functions to be executed without changing the processing logic.

---

## Concepts Demonstrated

- Structures (`struct`)
- Unions (`union`)
- Enumerations (`enum`)
- Arrays of structures
- Dynamic memory allocation (`malloc()` and `free()`)
- Pointer traversal
- Function pointers
- Callback functions
- Random number generation (`rand()`)

---

## Compilation

Compile the program using GCC:

```bash
gcc main.c -o device_monitor
```

---

## Running the Program

Run the executable:

```bash
./device_monitor
```

---

## Sample Output

```text
---------Device Monitoring Simulator----------

Here are 10 device readings------

Device: Device_1
Type: Temperature Sensor
Temperature: 37.8 °C
Status: High Temperature Warning!

--------------------------------------

Device: Device_2
Type: Battery Monitor
Voltage: 3.18 V
Status: Low Battery!

--------------------------------------

Device: Device_3
Type: Pressure Sensor
Pressure: 1005 hPa
Status: High Pressure

--------------------------------------
```

> **Note:** Because the readings are generated randomly, your output will be different each time you run the program.

---

## Learning Objectives

This project demonstrates how to:

- Use structures to organize related data.
- Store multiple data types efficiently using a union.
- Allocate and free memory dynamically.
- Traverse arrays using pointers.
- Implement callback functions with function pointers.
- Generate random sensor readings.
- Process different device types using modular functions.

---

## Author

**Name:** *Neville Iregi*
