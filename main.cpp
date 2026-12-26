#include <iostream>
#include "calendar.h"

using namespace std;

int main() {

    Event* head = NULL;
    int choice;

    do {

        cin >> choice;

        if (choice == 1) {

            int day, month, year;
            char title[50], desc[100];

            cin >> day >> month >> year;

            cin.ignore();

            cin.getline(title, 50);
            cin.getline(desc, 100);

            Event* newEvent = createEvent(day, month, year, title, desc);

            head = insertEvent(head, newEvent);
        }

        else if (choice == 2) {

            int day, month, year;

            cin >> day >> month >> year;

            head = deleteEventByDate(head, day, month, year);
        }

        else if (choice == 3) {

            char title[50];

            cin.ignore();

            cin.getline(title, 50);

            head = deleteEventByTitle(head, title);
        }

        else if (choice == 4) {

            displayAllEvents(head);
        }

        else if (choice == 5) {

            int day, month, year;

            cin >> day >> month >> year;

            displayEventsOnDate(head, day, month, year);
        }

    } while (choice != 6);

    // Free remaining dynamically allocated memory
    while (head != nullptr) {

        Event* temp = head;

        head = head->next;

        delete temp;
    }

    return 0;
}
