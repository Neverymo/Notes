
#include <iostream>
#include "Note.h"
#include "CreateNote.h"

using namespace std;

void createNote()
{
    Note newNote;

    cout << "Enter note title: ";
    getline(cin, newNote.title);

    if (newNote.title.empty())
    {
        cout << "Title cannot be empty!" << endl;
        return;
    }

    cout << "Enter note text: ";
    getline(cin, newNote.text);

    newNote.id = nextId++;

    notes.push_back(newNote);

    cout << "Note created successfully!" << endl;
}
