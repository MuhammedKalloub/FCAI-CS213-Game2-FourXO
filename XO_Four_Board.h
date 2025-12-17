#ifndef XO_FOUR_BOARD_H
#define XO_FOUR_BOARD_H
#include "BoardGame_Classes.h"

class XO_Four_Board : public Board<char> {
public:
    XO_Four_Board();

    bool update_board(Move<char>* move) override;
    bool is_win(Player<char>* player) override;
    bool is_draw(Player<char>* player) override;
    bool is_lose(Player<char>* player) override;
    bool game_is_over(Player<char>* player) override;
};

#endif
