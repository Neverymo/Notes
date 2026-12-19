#include <iostream>
#include <fstream>
#include <iomanip>

#include "Note.h"
#include "FileManager.h"

using namespace std;

// Сохранение заметок в файл
void saveNotes()
{
    ofstream file("notes.txt");

    if (!file)
    {
        cout << "Unable to open file for saving!" << endl;
        return;
    }

    for (const Note& note : notes)
    {
        file << note.id << " "
            << quoted(note.title) << " "
            << quoted(note.text) << endl;
    }

    if (!file)
    {
        cout << "Error while saving notes!" << endl;
        return;
    }

    cout << "Notes saved successfully!" << endl;
}

// Загрузка заметок из файла
void loadNotes()
{
    ifstream file("notes.txt");

    if (!file)
    {
        return;
    }

    notes.clear();

    int maxId = 0;
    Note note;

    while (file >> note.id
        >> quoted(note.title)
        >> quoted(note.text))
    {
        notes.push_back(note);

        if (note.id > maxId)
        {
            maxId = note.id;
        }
    }

    nextId = maxId + 1;
}