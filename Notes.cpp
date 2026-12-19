
#include <iostream>
#include <vector>
#include <limits>

#include "Note.h"
#include "CreateNote.h"
#include "ViewNotes.h"
#include "SearchNote.h"
#include "EditDelete.h"
#include "FileManager.h"

using namespace std;

// Общий список заметок
vector<Note> notes;

// Номер следующей заметки
int nextId = 1;

int main()
{
    // Загружаем заметки из файла при запуске
    loadNotes();

    int choice;

    do
    {
        cout << "\n===== NOTES MENU =====" << endl;
        cout << "1. Create note" << endl;
        cout << "2. View all notes" << endl;
        cout << "3. Search note" << endl;
        cout << "4. Edit note" << endl;
        cout << "5. Delete note" << endl;
        cout << "6. Save notes" << endl;
        cout << "0. Exit" << endl;

        cout << "Choose an option: ";

        if (!(cin >> choice))
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Invalid input!" << endl;
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice)
        {
        case 1:
            createNote();
            break;

        case 2:
            viewNotes();
            break;

        case 3:
            searchNote();
            break;

        case 4:
            editNote();
            break;

        case 5:
            deleteNote();
            break;

        case 6:
            saveNotes();
            break;

        case 0:
            saveNotes();
            cout << "Goodbye!" << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 0);

    return 0;
}