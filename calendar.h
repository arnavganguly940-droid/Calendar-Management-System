#ifndef CALENDAR_H
#define CALENDAR_H

struct Event {
    int day, month, year;
    char title[50];
    char desc[100];
    Event* next;
};

Event* createEvent(int day, int month, int year, const char* title, const char* description);

int compareDates(Event* a, Event* b);

Event* insertEvent(Event* head, Event* newEvent);

Event* deleteEventByDate(Event* head, int day, int month, int year);

Event* deleteEventByTitle(Event* head, const char* title);

void displayAllEvents(Event* head);

void displayEventsOnDate(Event* head, int day, int month, int year);

#endif
