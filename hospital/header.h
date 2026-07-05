#ifndef HEADER_H
#define HEADER_H

#include <iostream>
using namespace std;

struct node {
    int adm_no;
    int ward_no;
    string name;
    node *next;
    node *prev;
};
node *head = NULL;
node *tail = NULL;

void create_link_list(int adm, int ward, string n);
void show_list_l2r();
void delete_patient(int adm);
void search_name(string name);
void search_adm(int adm);

#endif
