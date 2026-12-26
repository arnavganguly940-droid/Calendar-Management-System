#include <iostream>
#include <cstring>
#include "calendar.h"

using namespace std;


// Create a new event
Event* createEvent(int day, int month, int year, const char* title, const char* description) {

    Event* p = new Event;

    p->day = day;
    p->month = month;
    p->year = year;

    strncpy(p->title, title, 49);
    p->title[49] = '\0';

    strncpy(p->desc, description, 99);
    p->desc[99] = '\0';

    p->next = nullptr;

    return p;
}


// Compare two dates
int compareDates(Event* a, Event* b) {

    if (a->year > b->year)
        return 1;

    else if (a->year < b->year)
        return -1;

    else {

        if (a->month > b->month)
            return 1;

        else if (a->month < b->month)
            return -1;

        else {

            if (a->day > b->day)
                return 1;

            else if (a->day < b->day)
                return -1;

            else
                return 0;
        }
    }
}


// Insert event in chronological order
Event* insertEvent(Event* head, Event* newEvent) {

    if (head == nullptr || compareDates(head, newEvent) == 1) {

        newEvent->next = head;
        return newEvent;
    }

    Event* p = head;

    while (p->next != nullptr &&
           compareDates(p->next, newEvent) != 1) {

        p = p->next;
    }

    newEvent->next = p->next;
    p->next = newEvent;

    return head;
}


// Delete events by date
Event* deleteEventByDate(Event* head, int day, int month, int year) {

    Event* p = head;
    Event* prev = nullptr;

    while (p != nullptr) {

        if (p->day == day &&
            p->month == month &&
            p->year == year) {

            Event* temp = p;

            if (prev == nullptr)
                head = p->next;

            else
                prev->next = p->next;

            p = p->next;

            delete temp;
        }

        else {

            prev = p;
            p = p->next;
        }
    }

    return head;
}


// Delete event by title
Event* deleteEventByTitle(Event* head, const char* title) {

    Event* p = head;
    Event* prev = nullptr;

    while (p != nullptr) {

        if (strcmp(p->title, title) == 0) {

            Event* temp = p;

            if (prev == nullptr)
                head = p->next;

            else
                prev->next = p->next;

            delete temp;

            return head;
        }

        prev = p;
        p = p->next;
    }

    return head;
}


// Display all events
void displayAllEvents(Event* head) {

    Event* p = head;

    if (p == nullptr) {
        cout << "No events found." << endl;
        return;
    }

    while (p != nullptr) {

        cout << "Date: "
             << p->day << "/"
             << p->month << "/"
             << p->year << endl;

        cout << "Title: " << p->title << endl;

        cout << "Description: " << p->desc << endl;

        cout << "----------------------" << endl;

        p = p->next;
    }
}


// Display events on a particular date
void displayEventsOnDate(Event* head, int day, int month, int year) {

    Event* p = head;
    bool found = false;

    while (p != nullptr) {

        if (p->day == day &&
            p->month == month &&
            p->year == year) {

            cout << "Title: " << p->title << endl;

            cout << "Description: " << p->desc << endl;

            cout << "----------------------" << endl;

            found = true;
        }

        p = p->next;
    }

    if (!found)
        cout << "No events found on this date." << endl;
}
