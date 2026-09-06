#pragma once
#include "../simulation_config.hpp"

#include <array>



class ElevatorSimulation
{
public:
    ElevatorSimulation();
    ~ElevatorSimulation();

    void run();

    int a;

private:
    bool nothing;
    std::array<int, config::ELEVATOR_COUNT> m_allElevators;

    

};