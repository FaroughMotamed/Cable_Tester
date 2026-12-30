#include "measurements.h"
#include "ads1220.h"


// Measure the voltage between the fixed A-side and B-side sense nodes.
// Select the required relays and allow them to settle before calling.
// Returns false on failure; the output remains unchanged.
bool measure_cable_voltage(float *cable_voltage)
{
    return ads1220_measure_input(ADS1220_CABLE_SELECT, cable_voltage);
}


// Measure the voltage across the 200-ohm sense resistor.
// Returns false on failure.
bool measure_sense_voltage(float *sense_voltage)
{
    return ads1220_measure_input(ADS1220_RESISTOR_SELECT, sense_voltage);
}




