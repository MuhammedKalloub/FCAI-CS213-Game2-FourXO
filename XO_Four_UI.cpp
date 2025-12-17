#include "XO_Four_UI.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

XO_Four_UI::XO_Four_UI() : UI<char>("Four in a Row", 7) {
    srand(time(0));
}

Move<char>* XO_Four_UI::get_move(Player<char>* player) {
    int col;

    if (player->get_type() == PlayerType::HUMAN) {
        cout << "Enter column (0 - 6): ";
        cin >> col;
    } else {
        col = rand() % 7;
        cout << "Computer chooses column: " << col << endl;
    }

    return new Move<char>(0, col, player->get_symbol());
}
