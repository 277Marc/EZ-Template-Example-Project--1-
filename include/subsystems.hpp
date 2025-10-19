#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"
#include "pros/motors.hpp"

extern Drive chassis;

// Your motors, sensors, etc. should go here.  Below are examples

// inline pros::Motor intake(1);
// inline pros::adi::DigitalIn limit_switch('A');

    inline pros::Motor FrontRollers(16);
    inline pros::Motor BackRollers(9);
    inline pros::Motor TopRoller(15);
    inline pros::Motor PivotRoller(14);

    inline ez::Piston Aligner('H');
    inline ez::Piston Loader('C');