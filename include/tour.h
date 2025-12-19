#ifndef TOUR_H
#define TOUR_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

#define MAX_NAME_LENGTH 100
#define MAX_DESTINATION_LENGTH 100
#define FILENAME "tours.txt"

typedef struct Tour {
    char destination[MAX_DESTINATION_LENGTH];
    float price;
    int duration;
    struct Tour* next;
} Tour;


typedef struct {
    Tour* head;
    int count;
} Database;


Database* sozdanie_database();
void osvobojdenie_database(Database* db);

bool zagruzka_from_file(Database* db);
bool soxranenie_to_file(Database* db);

void otobrajenie_tours(Database* db);
void dobavlenie_tour(Database* db);
void udalenie_tour(Database* db);
void redaktirovanie_tour(Database* db);
void poisk_tours(Database* db);


Tour* sozdanie_tour(const char* destination, float price, int duration);
void dobavlenie_tour_v_db(Database* db, Tour* new_tour);
void udalenie_tour_by_index(Database* db, int index);

#endif
