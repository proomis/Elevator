# 1. Sätt den lägsta versionen av CMake som krävs
cmake_minimum_required(VERSION 3.15...3.25)

# 2. Definiera projektets namn, version och programspråk
project(Elevator 
        VERSION 1.0 
        LANGUAGES CXX)

# 3. Ange vilken C++-standard som ska användas (t.ex. C++17 eller C++20)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 4. Skapa den körbara filen och koppla källkodsfilerna
add_executable(my_program 
    src/main.cpp 
    src/core/elevator_simulation.cpp
)