#pragma once

#include <string>
#include <vector>

struct Note
{
    int id;
    std::string title;
    std::string text;
};

extern std::vector<Note> notes;
extern int nextId;