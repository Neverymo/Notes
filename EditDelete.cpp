
#include <iostream>
#include <limits>

#include "Note.h"
#include "EditDelete.h"

using namespace std;

// Редактирование заметки
void editNote()
{
    if (notes.empty())
    {
        cout << "The list of notes is empty!" << endl;
        return;
    }

    int id;

    cout << "Enter note ID to edit: ";
    cin >> id;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (Note& note : notes)
    {
        if (note.id == id)
        {
            int choice;

            cout << "1. Edit title" << endl;
            cout << "2. Edit text" << endl;
            cout << "Choose: ";
            cin >> choice;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            if (choice == 1)
            {
                cout << "Enter new title: ";
                getline(cin, note.title);

                if (note.title.empty())
                {
                    cout << "Title cannot be empty!" << endl;
                    return;
                }
            }
            else if (choice == 2)
            {
                cout << "Enter new text: ";
                getline(cin, note.text);
            }
            else
            {
                cout << "Invalid choice!" << endl;
                return;
            }

            cout << "Note updated successfully!" << endl;
            return;
        }
    }

    cout << "Note not found!" << endl;
}

// Удаление заметки
void deleteNote()
{
    if (notes.empty())
    {
        cout << "The list of notes is empty!" << endl;
        return;
    }

    int id;

    cout << "Enter note ID to delete: ";
    cin >> id;

    for (int i = 0; i < notes.size(); i++)
    {
        if (notes[i].id == id)
        {
            char confirm;

            cout << "Are you sure? (y/n): ";
            cin >> confirm;

            if (confirm == 'y' || confirm == 'Y')
            {
                notes.erase(notes.begin() + i);
                cout << "Note deleted successfully!" << endl;
            }
            else
            {
                cout << "Deletion cancelled!" << endl;
            }

            return;
        }
    }

    cout << "Note not found!" << endl;
}
