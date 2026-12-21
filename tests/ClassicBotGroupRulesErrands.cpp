/*
 * This file is part of the TrinityCore Project. See AUTHORS file for Copyright information
 *
 * This program is free software; you can redistribute it and/or modify it
 * under the terms of the GNU General Public License as published by the
 * Free Software Foundation; either version 2 of the License, or (at your
 * option) any later version.
 *
 * This program is distributed in the hope that it will be useful, but WITHOUT
 * ANY WARRANTY; without even the implied warranty of MERCHANTABILITY or
 * FITNESS FOR A PARTICULAR PURPOSE. See the GNU General Public License for
 * more details.
 *
 * You should have received a copy of the GNU General Public License along
 * with this program. If not, see <http://www.gnu.org/licenses/>.
 */

// The bot-only case of core's tests/game/ClassicBotGroupRules.cpp: forever-bots appended it to that file, and it moved here with
// the module, since it calls the module's IdleRuleErrands.
#include "tc_catch2.h"

#include "../../src/modules/PlayerbotV2/Bot/IdleRuleErrands.h"

TEST_CASE("A companion following its player still answers the player's guild invite", "[ClassicBotGroupRules]")
{
    // Karrz 2026-11-16: Chaelanna (grouped with her player) had the invite pending and never accepted: "idle:guild_" errands
    // are skipped for a bot led by a player, and the accept rule matched that prefix.
    CHECK_FALSE(Playerbot::IsWorldErrand("idle:guild_invite_accept"));
    // the guild errands that do take a bot about the world stay errands
    CHECK(Playerbot::IsWorldErrand("idle:guild_recruit_nearby"));
    CHECK(Playerbot::IsWorldErrand("idle:guild_bank_deposit"));
    // and so do the other accept-free prefixes it sits next to
    CHECK_FALSE(Playerbot::IsWorldErrand("idle:quest_start_item"));
    CHECK(Playerbot::IsWorldErrand("idle:quest_turnin"));
    CHECK_FALSE(Playerbot::IsWorldErrand("idle:group_invite_accept"));
}
