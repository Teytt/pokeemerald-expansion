#include "global.h"
#include "test/battle.h"

ASSUMPTIONS
{
    ASSUME(GetMoveType(MOVE_HYPER_VOICE) == TYPE_NORMAL);
    ASSUME(GetMovePower(MOVE_HYPER_VOICE) > 0);
}

SINGLE_BATTLE_TEST("Nature's Tune turns a sound move into a Grass-type move")
{
    GIVEN {
        PLAYER(SPECIES_SWAMPERT);
        OPPONENT(SPECIES_RILLABOOM_MEGA) { Ability(ABILITY_NATURES_TUNE); }
    } WHEN {
        TURN { MOVE(opponent, MOVE_HYPER_VOICE); }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_HYPER_VOICE, opponent);
        MESSAGE("It's super effective!");
    }
}