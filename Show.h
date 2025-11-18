// Name: Erick Fuentes
// CSCI-271
// Date: 11-17-25

#ifndef FIRSTSTRUCT_SHOW_H
#define FIRSTSTRUCT_SHOW_H

#include <string>

/**
 * @struct Show
 * @brief Holds data for a show, enforcing data hiding.
 *
 * This struct uses private members and public accessor/mutator
 * methods to control how data is accessed and modified.
 * The method implementations will be in Show.cpp.
 */
struct Show {
private:
    // TODO: Add the private data members here per Part 2b.
    // - a std::string for title
    std::string title;
    // - a std::string for venue
    std::string venue;
    // - an int for showTime
    int showTime; // e.g., 1930 for 7:30 PM


public:
    // TODO: Add the *declarations* for the 6 public methods here (Part 2b).
    // These methods RETURN the value of private members
    // --- Accessors (Getters) ---
    // (e.g., std::string getTitle();)
    std::string getTitle();
    std::string getVenue();
    int getShowTime();
    //
    //
    // --- Mutators (Setters) ---
    // (e.g., void setTitle(std::string newTitle);)
    // These methods SET the value of private members
    void setTitle(std::string newTitle);
    void setVenue(std::string newVenue);
    void setShowTime(int newShowTime);
};

#endif //FIRSTSTRUCT_SHOW_H
