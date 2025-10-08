//-----------------------------------------------------------------------
// File: ssi_part.cpp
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
//   This file contains the implementation of the Ssi_part class methods.
//   The class represents a standard small-scale integrated (SSI) logic
//   part and provides member functions for setting and retrieving
//   properties such as part number, description, logic family,
//   package type, and electrical characteristics. It also includes
//   a print() function to display all stored information in a
//   formatted output.
//-----------------------------------------------------------------------

using namespace std;

#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
#include "ssi_part.h"

//-----------------------------------------------------------------------
// Function: Ssi_part::Ssi_part()
//
// Summary:
//   Default constructor for the Ssi_part class.
//
// Parameters:
//   None.
//
// Return Value:
//   None.
//
// Description:
//   Initializes all member variables of the Ssi_part object to default 
//   values.  Strings are set to "None" or "Empty", the logic family is 
//   set to TTL, the package type is set to DIP, and all voltage values 
//   (Vcc, Vil, Vih) are set to 0.0.  This ensures the object begins in a 
//   known and valid state before being assigned actual data.
//-----------------------------------------------------------------------

Ssi_part::Ssi_part() {
    this->part_no = "None";
    this->name = "None";
    this->description = "Empty";
    this->family = TTL;
    this->package = DIP;
    for (int i = 0; i < MAX_VCC_VALUES; i++) {
        this->Vcc[i] = DEFAULT_VOLTAGE;
    }
    this->Vil = DEFAULT_VOLTAGE;
    this->Vih = DEFAULT_VOLTAGE;
}

//-----------------------------------------------------------------------
// Function: void Ssi_part::set_part_no(std::string p)
//
// Summary:
//   Assigns a part number string to the Ssi_part object.
//
// Parameters:
//   p – The part number string to assign.
//
// Return Value:
//   None.
//
// Description:
//   Sets the private member variable part_no to the string provided in p.
//   The part number uniquely identifies a logic part in the database.
//-----------------------------------------------------------------------

void Ssi_part::set_part_no(string p) {
    this->part_no = p;
}

//-----------------------------------------------------------------------
// Function: void Ssi_part::set_name(std::string n)
//
// Summary:
//   Sets the part name for the Ssi_part object.
//
// Parameters:
//   n – String containing the name of the part.
//
// Return Value:
//   None.
//
// Description:
//   Stores the part’s descriptive name (for example, 
//   "Quad 2-input NAND gate") in the private member variable name.
//-----------------------------------------------------------------------

void Ssi_part::set_name(string n) {
    this->name = n;
}

//-----------------------------------------------------------------------
// Function: void Ssi_part::set_description(std::string d)
//
// Summary:
//   Sets the text description for the Ssi_part object.
//
// Parameters:
//   d – String describing the function or characteristics of the part.
//
// Return Value:
//   None.
//
// Description:
//   Copies the provided description string into the private member 
//   variable description.  This text typically summarizes the part’s 
//   logical operation or features.
//-----------------------------------------------------------------------

void Ssi_part::set_description(string d) {
    this->description = d;
}

//-----------------------------------------------------------------------
// Function: void Ssi_part::set_family(Family f)
//
// Summary:
//   Sets the logic family for the Ssi_part object.
//
// Parameters:
//   f – Enumerated Family type (TTL, BiCMOS, or CMOS).
//
// Return Value:
//   None.
//
// Description:
//   Stores the logic family type in the private member variable family.  
//   Logic families determine the electrical characteristics of the device.
//-----------------------------------------------------------------------

void Ssi_part::set_family(Family f) {
    this->family = f;
}

//-----------------------------------------------------------------------
// Function: void Ssi_part::set_package(Package p)
//
// Summary:
//   Sets the package type for the Ssi_part object.
//
// Parameters:
//   p – Enumerated Package type (SSOP, SOIC, DIP, CFP, LCCC, or SO).
//
// Return Value:
//   None.
//
// Description:
//   Stores the package type in the private member variable package.  
//   This represents the physical mounting style of the component.
//-----------------------------------------------------------------------

void Ssi_part::set_package(Package p) {
    this->package = p;
}

//-----------------------------------------------------------------------
// Function: void Ssi_part::set_Vcc(float arr[])
//
// Summary:
//   Assigns an array of Vcc supply voltages to the Ssi_part object.
//
// Parameters:
//   arr – Array of float values representing possible supply voltages.
//
// Return Value:
//   None.
//
// Description:
//   Copies each element from the input array arr into the member array 
//   Vcc.  This allows storage of multiple allowable operating voltages 
//   for the logic device (e.g., 5.0 V, 3.3 V, 2.5 V, 1.8 V).
//-----------------------------------------------------------------------

void Ssi_part::set_Vcc(float arr[]) {
    for (int i = 0; i < MAX_VCC_VALUES; i++) {
        this->Vcc[i] = arr[i];
    }
}

//-----------------------------------------------------------------------
// Function: void Ssi_part::set_Vil(float v)
//
// Summary:
//   Sets the input low voltage threshold (Vil) for the part.
//
// Parameters:
//   v – Float value of the input low threshold voltage.
//
// Return Value:
//   None.
//
// Description:
//   Assigns the provided value v to the member variable Vil.  
//   This represents the maximum input voltage recognized as logic 0.
//-----------------------------------------------------------------------

void Ssi_part::set_Vil(float v) {
    this->Vil = v;
}

//-----------------------------------------------------------------------
// Function: void Ssi_part::set_Vih(float v)
//
// Summary:
//   Sets the input high voltage threshold (Vih) for the part.
//
// Parameters:
//   v – Float value of the input high threshold voltage.
//
// Return Value:
//   None.
//
// Description:
//   Assigns the provided value v to the member variable Vih.  
//   This represents the minimum input voltage recognized as logic 1.
//-----------------------------------------------------------------------

void Ssi_part::set_Vih(float v) {
    this->Vih = v;
}

//-----------------------------------------------------------------------
// Function: std::string Ssi_part::get_part_no()
//
// Summary:
//   Retrieves the part number of the Ssi_part object.
//
// Parameters:
//   None.
//
// Return Value:
//   String containing the stored part number.
//
// Description:
//   Returns the value of the private member variable part_no so that 
//   external functions may read it without direct access to private data.
//-----------------------------------------------------------------------

string Ssi_part::get_part_no() {
    return this->part_no;
}

//-----------------------------------------------------------------------
// Function: std::string Ssi_part::get_name()
//
// Summary:
//   Retrieves the part name of the Ssi_part object.
//
// Parameters:
//   None.
//
// Return Value:
//   String containing the stored part name.
//
// Description:
//   Returns the part’s descriptive name from the private variable name.
//-----------------------------------------------------------------------

string Ssi_part::get_name() {
    return this->name;
}

//-----------------------------------------------------------------------
// Function: std::string Ssi_part::get_description()
//
// Summary:
//   Retrieves the description text of the Ssi_part object.
//
// Parameters:
//   None.
//
// Return Value:
//   String containing the stored description.
//
// Description:
//   Returns the descriptive text stored in the private variable 
//   description.
//-----------------------------------------------------------------------

string Ssi_part::get_description() {
    return this->description;
}

//-----------------------------------------------------------------------
// Function: Family Ssi_part::get_family()
//
// Summary:
//   Retrieves the logic family enumeration value.
//
// Parameters:
//   None.
//
// Return Value:
//   Family enumeration corresponding to the part’s logic family.
//
// Description:
//   Returns the logic family (TTL, BiCMOS, or CMOS) from the private 
//   member variable family.
//-----------------------------------------------------------------------

Family Ssi_part::get_family() {
    return this->family;
}

//-----------------------------------------------------------------------
// Function: Package Ssi_part::get_package()
//
// Summary:
//   Retrieves the package type enumeration value.
//
// Parameters:
//   None.
//
// Return Value:
//   Package enumeration corresponding to the part’s package type.
//
// Description:
//   Returns the part’s physical package type from the private variable 
//   package.
//-----------------------------------------------------------------------

Package Ssi_part::get_package() {
    return this->package;
}

//-----------------------------------------------------------------------
// Function: void Ssi_part::get_Vcc(float arr_out[])
//
// Summary:
//   Copies the stored Vcc voltages into an external array.
//
// Parameters:
//   arr_out – Caller-provided array to receive the stored Vcc values.
//
// Return Value:
//   None.
//
// Description:
//   Copies all elements from the internal Vcc array into arr_out, 
//   allowing external access to the device’s possible supply voltages.
//-----------------------------------------------------------------------

void Ssi_part::get_Vcc(float arr_out[]) {
    for (int i = 0; i < MAX_VCC_VALUES; i++) {
        arr_out[i] = this->Vcc[i];
    }
}

//-----------------------------------------------------------------------
// Function: float Ssi_part::get_Vil()
//
// Summary:
//   Retrieves the input low voltage threshold.
//
// Parameters:
//   None.
//
// Return Value:
//   Float value of the stored Vil.
//
// Description:
//   Returns the voltage level representing the highest value considered 
//   a logic 0 input for this device.
//-----------------------------------------------------------------------

float Ssi_part::get_Vil() {
    return this->Vil;
}

//-----------------------------------------------------------------------
// Function: float Ssi_part::get_Vih()
//
// Summary:
//   Retrieves the input high voltage threshold.
//
// Parameters:
//   None.
//
// Return Value:
//   Float value of the stored Vih.
//
// Description:
//   Returns the voltage level representing the lowest value considered 
//   a logic 1 input for this device.
//-----------------------------------------------------------------------

float Ssi_part::get_Vih() {
    return this->Vih;
}

//-----------------------------------------------------------------------
// Function: bool Ssi_part::load(std::ifstream& in)
//
// Summary:
//   Reads a single Ssi_part record from an open input file stream.
//
// Parameters:
//   in – Reference to an already opened input file stream.  The file 
//        must contain data for a single Ssi_part object in the proper 
//        order and format.
//
// Return Value:
//   true  – Returned if one complete record was successfully read.
//   false – Returned if end-of-file was reached or any read operation 
//            failed.
//
// Description:
//   This function reads data from an input file stream and stores the 
//   values into the current Ssi_part object.  The expected input order 
//   is: part number, part name, description, logic family (as integer), 
//   package type (as integer), four Vcc values, and finally Vil and Vih.  
//   The integer values for logic family and package are type cast to 
//   their respective enumerated types (Family and Package).  The function 
//   returns false if any read fails so that the calling routine can detect 
//   the end of the file or bad data.
//---------------------------------------------

bool Ssi_part::load(std::ifstream& in) {
    if (!(in)) {
        return false; //file not open or already in fail state
    }

    // local temporary variables to ensure that everything is taken in properly
    std::string part, name, desc;
    int famInt, pkgInt;
    float vcc[MAX_VCC_VALUES];
    float vil, vih;

    // reading in value of part number
    if (!(std::getline(in, part))) {
        return false;
    }
    // reading in value of part name
    if (!(std::getline(in, name))) {
        return false;
    } 
    // reading in description of part
    if (!(std::getline(in, desc))) {
        return false;
    }

    // Read integers for enumerated types, then type cast
    if (!(in >> famInt >> pkgInt)) {
        return false;
    }

    family = static_cast<Family>(famInt);
    package = static_cast<Package>(pkgInt);

    // Read four Vcc values
    for (int i = 0; i < MAX_VCC_VALUES; i++) {
        if (!(in >> vcc[i])) {
            return false;
        }
    }
    // Read Vil and Vih values
    if (!(in >> vil >> vih)) {
        return false;
    }

    // Skip any leftover whitespace/newlines
    in >> std::ws;

    // Assign to class member variables only after full success
    this->part_no = part;
    this->name = name;
    this->description = desc;
    for (int i = 0; i < MAX_VCC_VALUES; i++) {
        this->Vcc[i] = vcc[i];
    }
    this->Vil = vil;
    this->Vih = vih;


    return true;
}

//-----------------------------------------------------------------------
// Function: void Ssi_part::save(std::ofstream& out)
//
// Summary:
//   Writes the Ssi_part object’s data members to an open output file.
//
// Parameters:
//   out – Reference to an already opened output file stream.
//
// Return Value:
//   None.
//
// Description:
//   Writes the Ssi_part object’s information to an output file in the 
//   same order and format expected by the load() function.  The order 
//   is: part number, name, description, logic family (as integer), 
//   package type (as integer), four Vcc values, and finally Vil and Vih.  
//   The resulting file can be used as valid input for a future program 
//   execution to restore the same object data.
//-----------------------------------------------------------------------

void Ssi_part::save(std::ofstream& out) {
    if (!out) {
        return; // Output file not oopen or in fail state
    }

    // Write string fields
    out << part_no << std::endl;
    out << name << std::endl;
    out << description << std::endl;

    // Write enumerated types as integers using a type case
    out << static_cast<int>(family) << std::endl << static_cast<int>(package) << std::endl;

    // Write the four Vcc values
    for (int i = 0; i < MAX_VCC_VALUES; i++) {
        out << Vcc[i];
        if (i < MAX_VCC_VALUES - 1){
            out << " ";
        }
    }
    out << std::endl;

    // Write Vil and Vih
    out << Vil << std::endl << Vih << std::endl;

    // adding an empty line for formatting purposes in the output file
    out << std::endl;
}

//-----------------------------------------------------------------------
// Function: void Ssi_part::print()
//
// Summary:
//   Displays all stored information about the Ssi_part object.
//
// Parameters:
//   None.
//
// Return Value:
//   None.
//
// Description:
//   Prints the part number, name, description, logic family, package 
//   type, allowable Vcc values, and Vil/Vih thresholds in a clear, 
//   formatted layout on the console.  Used for verifying stored data 
//   or debugging the class behavior.
//-----------------------------------------------------------------------

void Ssi_part::print() {
    cout << "--------------------------------------------------" << endl;

    cout << this->part_no << " " << this->name << endl << endl;
    cout << this->description << endl << endl;

    // Output logic family
    switch (this->family) {
        case TTL:    
            cout << "TTL ";    
            break;
        
        case BiCMOS: 
            cout << "BiCMOS "; 
            break;
        
        case CMOS:   
            cout << "CMOS ";   
            break;
    }

    // Output package type
    switch (this->package) {
        case SSOP: 
            cout << "SSOP" << endl; 
            break;
        
        case SOIC: 
            cout << "SOIC" << endl; 
            break;
        
        case DIP:  
            cout << "DIP" << endl; 
            break;

        case CFP:  
            cout << "CFP" << endl; 
            break;
    
        case LCCC: 
            cout << "LCCC" << endl; 
            break;
        
        case SO:   
            cout << "SO" << endl; 
            break;
    }

    // Output voltage levels
    cout << "VCC: ";
    bool first = true;
    bool printed = false;

    for (int i = 0; i < MAX_VCC_VALUES; i++) {
        if (this->Vcc[i] != 0.0f) {
            if (!first) { cout << ", "; }
            cout << this->Vcc[i] << "V";
            first = false;
            printed = true;
        }
    }
    if (!printed) {
        cout << "V";
    }
    cout << endl;

    cout << "Vil = " << fixed << setprecision(1) << this->Vil;
    cout << "V  Vih = " << fixed << setprecision(1) << this->Vih << "V";
    cout << endl << endl;
}
