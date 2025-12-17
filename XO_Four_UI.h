#ifndef XO_FOUR_UI_H
#define XO_FOUR_UI_H
#include "BoardGame_Classes.h"

class XO_Four_UI : public UI<char> {
public:
    XO_Four_UI();
    Move<char>* get_move(Player<char>* player) override;
};

#endif
