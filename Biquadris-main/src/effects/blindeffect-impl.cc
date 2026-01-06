// BlindEffect module - implementation
module blindeffect;

import <memory>;
import <string>;
import playereffect;
import player;
import board;
import block;
import level;
import position;

BlindEffect::BlindEffect(std::shared_ptr<Player> player) : PlayerEffect{player} {
    // Apply blind effect: cover board from columns 3-9, rows 3-12 with '?'
    if (auto board = getBoard()) {
        board->toggleBlind();  // Enable blind effect
    }
}

void BlindEffect::drop() {
    // Call wrapped player's drop
    wrappedPlayer->drop();
    // Blind effect clears after drop - disable blind
    if (auto board = getBoard()) {
        board->toggleBlind();  // Disable blind effect
    }
}

bool BlindEffect::hasBlindEffect() const {
    return true;
}
