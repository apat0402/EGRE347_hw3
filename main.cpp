//-----------------------------------------------------------------------
// File: main.cpp
//
// Programmer: Ansh Patel
//
// Program #3: HW3
//
// Due Date: [10/7/2025]
//
// Course: EGRE 347, Fall 2025
//
// Pledge: I have neither given nor received unauthorized aid on this program.
//
// Description:
//   This program tests the Ssi_part class by reading in multiple part
//   records from an input file using the load() method.  The information
//   is then displayed on the screen using the print() method and written
//   back to an output file using the save() method.  The output file
//   "outfile.part" is formatted so that it can be used as valid input for
//   a subsequent program execution.
//-----------------------------------------------------------------------

using namespace std;

#include <iostream>
#include <fstream>
#include "ssi_part.h"

//-----------------------------------------------------------------------
// Function: int main()
//
// Summary:
//   Entry point of the HW3 test program.  Creates an array of Ssi_part
//   objects, loads them from a file, prints their information, and then
//   writes them back out to a new file.
//
// Parameters:
//   None.
//
// Return Value:
//   0 upon successful execution.
//
// Description:
//   Opens the file "infile.part" for reading and repeatedly calls the
//   load() method for each Ssi_part object until no more data remains
//   or the array limit is reached.  Then loops through the array and
//   calls print() to display all data.  Finally, it opens "outfile.part"
//   as an output file and calls the save() method for each object to
//   verify that the written file can serve as valid input in future runs.
//-----------------------------------------------------------------------
int main() {
    // Declare an array of 5 Ssi_part objects
    Ssi_part parts[5];

    // Open the input file
    ifstream infile("infile.part");
    if (!infile) {
        cerr << "Error: Could not open input file 'infile.part'." << endl;
        return 1;
    }

    cout << "Reading data from infile.part..." << endl << endl;

    // Load data into objects using the load() method
    int count = 0;
    while (count < 5 && parts[count].load(infile)) {
        count++;
    }

    // Close the input file
    infile.close();

    // Print all loaded objects to the screen
    cout << "Displaying loaded parts:" << endl;
    cout << "--------------------------------------------------" << endl;

    for (int i = 0; i < count; i++) {
        parts[i].print();
    }

    // Open output file for writing
    ofstream outfile("outfile.part");
    if (!outfile) {
        cerr << "Error: Could not open output file 'outfile.part'." << endl;
        return 1;
    }

    cout << "Writing data to outfile.part..." << endl;

    // Write each object using the save() method
    for (int i = 0; i < count; i++) {
        parts[i].save(outfile);
    }

    // Close the output file
    outfile.close();

    cout << "All parts written successfully to outfile.part." << endl;

    return 0;
}
