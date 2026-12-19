
#include <iostream>
#include <string>

#include "Note.h"
#include "SearchNote.h"

using namespace std;

void searchNote()
{
    if (notes.empty())
    {
        cout << "The list of notes is empty!" << endl;
        return;
    }

    string searchTitle;

    cout << "Enter note title to search: ";
    getline(cin, searchTitle);

    bool found = false;

    for (const Note& note : notes)
    {
        if (note.title == searchTitle)
        {
            cout << "\nNote found!" << endl;
            cout << "ID: " << note.id << endl;
            cout << "Title: " << note.title << endl;
            cout << "Text: " << note.text << endl;

            found = true;
        }
    }

    if (!found)
    {
        cout << "Note not found!" << endl;
    }
}
