// Name: Erick Fuentes
// CSCI-271
// Date: 11-17-25

#ifndef FIRSTSTRUCT_TICKET_H
#define FIRSTSTRUCT_TICKET_H

#include <string>

/**
 * @struct Ticket
 * @brief A simple struct to hold data for a single theater ticket.
 *
 * This struct will use all public members for direct access.
 */
struct Ticket {
    // TODO: Add the data members for the Ticket struct here.
    // Based on Part 2a of the lab instructions, you should add:
    // - a std::string for the section
    std::string section;
    // - an int for the row
    int row;
    // - an int for the seat
    int seat;
    // - a double for the price
    double price;
};

#endif //FIRSTSTRUCT_TICKET_H
