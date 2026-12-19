
#include <iostream>
#include "Note.h"
#include "ViewNotes.h"

using namespace std;

void viewNotes()
{
    if (notes.empty())
    {
        cout << "The list of notes is empty!" << endl;
        return;
    }

    cout << "\n===== ALL NOTES =====" << endl;

    for (const Note& note : notes)
    {
        cout << "\nID: " << note.id << endl;
        cout << "Title: " << note.title << endl;
        cout << "Text: " << note.text << endl;
        cout << "--------------------" << endl;
    }
}
