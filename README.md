# Virus Population Simulator

A C++ simulation of a polymorphic virus population developed as part of a Computer Science coursework project.

The project models a population of viruses that evolve over multiple generations. Different virus types exhibit distinct behaviors through inheritance and polymorphism, while a custom generic queue data structure is used to manage the population.

## Features

* Object-oriented design
* Inheritance and polymorphism
* Generic queue implementation using C++ templates
* Dynamic memory management
* Population evolution simulation
* File-based initialization
* CMake build system

## Technologies

* C++
* CMake
* Object-Oriented Programming (OOP)
* Templates
* Dynamic Memory Allocation

## Virus Types

The simulation includes three virus families:

* Lentivirus
* Mimivirus
* Papilloma

Each virus type inherits from a common base class and implements its own behavior during population updates.

## Project Structure

* `Virus` – Base class for all viruses
* `Lentivirus` – Derived virus type
* `Mimivirus` – Derived virus type
* `Papilloma` – Derived virus type
* `Population` – Manages the virus population and simulation logic
* `Queue<T>` – Generic queue implementation

## Build

```bash
mkdir build
cd build
cmake ..
make
```

## Run

```bash
./VirusSimulation <world_file> <population_file>
```

Example:

```bash
./VirusSimulation world.txt population.txt
```

## Concepts Demonstrated

* Class inheritance
* Virtual functions
* Polymorphism
* Generic programming with templates
* Custom data structures
* Simulation design
* File input/output

## Author

Yakov Tsvaigenbaum
