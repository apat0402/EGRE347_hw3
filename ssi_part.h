///-----------------------------------------------------------------------
// File: ssi_part.h
//
// Programmer: Ansh Patel
//
// Program #: HW3
//
// Due Date: [10/7/2025]
//
// Course: EGRE 347, Fall 2025
//
// Pledge: I have neither given nor received unauthorized aid on this program.
//
// Description:
//   This header file declares the Ssi_part class, which models a
//   small-scale integrated (SSI) logic component. The class provides
//   members for part number, name, description, logic family, package
//   type, and electrical voltage characteristics. Enumerations are
//   defined for logic families and package types. Public methods are
//   provided for setting, retrieving, and printing part information.
//-----------------------------------------------------------------------

#ifndef SSI_PART_H
#define SSI_PART_H

#include <string>

//-----------------------------------------------------------------------
// Constant Declarations (Use const instead of #define)
//-----------------------------------------------------------------------
const int MAX_VCC_VALUES = 4;       // Maximum number of supported Vcc values
const float DEFAULT_VOLTAGE = 0.0;  // Default initialization voltage in volts

//-----------------------------------------------------------------------
// Enumerations
//
// Family  : Represents the logic family (TTL, BiCMOS, CMOS).
// Package : Represents the package type for the part.
//-----------------------------------------------------------------------
enum Family { TTL, BiCMOS, CMOS };
enum Package { SSOP, SOIC, DIP, CFP, LCCC, SO };

//-----------------------------------------------------------------------
// Class: Ssi_part
//
// Summary:
//   Defines a class that stores and manages information about a
//   standard SSI logic part.
//
// Description:
//   The Ssi_part class supports basic operations for setting and
//   retrieving component attributes and for printing the component’s
//   data in a formatted way.
//-----------------------------------------------------------------------
class Ssi_part {
private:
    std::string part_no;      // Part number (e.g., SN74LS00DB)
    std::string name;         // Part name (e.g., Quad 2-input NAND gate)
    std::string description;  // Brief part description
    Family family;            // Logic family type
    Package package;          // Package type
    float Vcc[MAX_VCC_VALUES]; // Array of supported Vcc voltages
    float Vil;                // Input low threshold voltage
    float Vih;                // Input high threshold voltage

public:
    //-------------------------------------------------------------------
    // Constructor
    //-------------------------------------------------------------------
    Ssi_part();

    //-------------------------------------------------------------------
    // Setter methods
    //-------------------------------------------------------------------
    void set_part_no(std::string p);
    void set_name(std::string n);
    void set_description(std::string d);
    void set_family(Family f);
    void set_package(Package p);
    void set_Vcc(float arr[]);
    void set_Vil(float v);
    void set_Vih(float v);

    //-------------------------------------------------------------------
    // Getter methods
    //-------------------------------------------------------------------
    std::string get_part_no();
    std::string get_name();
    std::string get_description();
    Family get_family();
    Package get_package();
    void get_Vcc(float arr_out[]);
    float get_Vil();
    float get_Vih();

    //-------------------------------------------------------------------
    // load method prototype declared here
    //-------------------------------------------------------------------
    bool load(std::ifstream&);

    //-------------------------------------------------------------------
    // save method prototype declared here
    //-------------------------------------------------------------------
    void save(std::ofstream&);

    //-------------------------------------------------------------------
    // Utility method
    //-------------------------------------------------------------------
    void print();
};

#endif  // SSI_PART_H
