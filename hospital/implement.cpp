#include "header.h"


void create_link_list(int adm, int ward, string n) {
    node *temp = new node();
    temp->adm_no = adm;
    temp->ward_no = ward;
    temp->name = n;
    temp->next = NULL;
    temp->prev = NULL;

    if (head == NULL) {
        head = temp;
        tail = temp;
    } else {
        tail->next = temp;
        temp->prev = tail;
        tail = temp;
    }
}

void show_list_l2r() {
    node *q = head;
    cout << "Ward No\t Adm No\t Name" << endl;
    while (q != NULL) {
        cout << q->ward_no << "\t " << q->adm_no << "\t " << q->name << endl;
        q = q->next;
    }
}

void delete_patient(int adm) {
    if (head == NULL) return;

    node *q = head;

    // If the node to delete is head
    if (head->adm_no == adm) {
        head = head->next;
        if (head) head->prev = NULL;
        delete q;
        return;
    }

    // If the node to delete is tail
    if (tail->adm_no == adm) {
        q = tail;
        tail = tail->prev;
        tail->next = NULL;
        delete q;
        return;
    }

    // If the node is in the middle
    while (q != NULL) {
        if (q->adm_no == adm) {
            q->prev->next = q->next;
            q->next->prev = q->prev;
            delete q;
            return;
        }
        q = q->next;
    }
}

void search_name(string name) {
    node *q = head;
    while (q != NULL) {
        if (q->name == name) {
            cout << "Ward No\t Adm No\t Name" << endl;
            cout << q->ward_no << "\t " << q->adm_no << "\t " << q->name << endl;
            return;
        }
        q = q->next;
    }
    cout << "Patient not found!" << endl;
}

void search_adm(int adm) {
    node *q = head;
    while (q != NULL) {
        if (q->adm_no == adm) {
            cout << "Ward No\t Adm No\t Name" << endl;
            cout << q->ward_no << "\t " << q->adm_no << "\t " << q->name << endl;
            return;
        }
        q = q->next;
    }
    cout << "Patient not found!" << endl;
}
