#include "XO_Four_Board.h"

XO_Four_Board::XO_Four_Board() : Board(6, 7) {
    for (auto& row : board)
        for (auto& cell : row)
            cell = '.';
}

bool XO_Four_Board::update_board(Move<char>* move) {
    int col = move->get_y();

    if (col < 0 || col >= 7)
        return false;

    // drop piece from bottom
    for (int row = 5; row >= 0; row--) {
        if (board[row][col] == '.') {
            board[row][col] = move->get_symbol();
            n_moves++;
            return true;
        }
    }
    return false; // column full
}

bool XO_Four_Board::is_win(Player<char>* player) {
    char s = player->get_symbol();

    // horizontal
    for (int r = 0; r < 6; r++)
        for (int c = 0; c < 4; c++)
            if (board[r][c] == s && board[r][c+1] == s &&
                board[r][c+2] == s && board[r][c+3] == s)
                return true;

    // vertical
    for (int r = 0; r < 3; r++)
        for (int c = 0; c < 7; c++)
            if (board[r][c] == s && board[r+1][c] == s &&
                board[r+2][c] == s && board[r+3][c] == s)
                return true;

    // diagonal down-right
    for (int r = 0; r < 3; r++)
        for (int c = 0; c < 4; c++)
            if (board[r][c] == s && board[r+1][c+1] == s &&
                board[r+2][c+2] == s && board[r+3][c+3] == s)
                return true;

    // diagonal up-right
    for (int r = 3; r < 6; r++)
        for (int c = 0; c < 4; c++)
            if (board[r][c] == s && board[r-1][c+1] == s &&
                board[r-2][c+2] == s && board[r-3][c+3] == s)
                return true;

    return false;
}

bool XO_Four_Board::is_draw(Player<char>* player) {
    return n_moves == 42 && !is_win(player);
}

bool XO_Four_Board::is_lose(Player<char>* player) {
    return false;
}

bool XO_Four_Board::game_is_over(Player<char>* player) {
    return is_win(player) || is_draw(player);
}
