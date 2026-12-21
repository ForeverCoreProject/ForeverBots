## Licence of each part

**Our own work in the bot module (by Karrz / Karrz1) is licensed GPL-2.0-or-later.** Code that came
from others keeps its original licence, as listed here:

- **From agatho's PlayerbotV2 (GPL-2.0, "same as TrinityCore"):** in `src/modules/PlayerbotV2/`,
  the bot API files `Api/PlayerbotAPI`, `Api/PlayerbotMovement` and `Api/BotItemScorer` (moved here
  from agatho's `src/server/game/Playerbot/`), most of `Threading/`,
  `Persistence/`, `World/`, `Group/`, `Session/`, the module's own `sql/`, and the original files of
  `Bot/`, `Combat/`, `Fleet/`, `Travel/` and `Diagnostics/`, plus the first 18 files of
  `sql/playerbot_v2/`. A file that existed in agatho's `playerbot-v2` branch stays under agatho's
  terms, even where we have changed it since.
- **Ported from ike3 / cMaNGOS playerbots, by way of the VMaNGOS-based bot tree (GPL-2.0):** the
  Classic raid brain in `Bot/Raid/`, battleground paths and objectives in `Bot/Battleground/`,
  rpg and idle states in `Bot/States/`, the Classic class rotations in `Combat/Apl/Apl_Classic_*`,
  bot speech lines (`Bot/BotTextMgr`), and parts of travel (`Travel/PortalIndex`,
  `Travel/TownNpcIndex`, `Travel/UnifiedTravelGraph`). Source comments name the routine each one
  follows.
- **Forever Combat Nameplates:** the add-on `Addon/ForeverCombatNameplates` was contributed to WoW Forever with permission to
  use it as the project's own work, so it is licensed GPL-2.0-or-later like the rest of our own work (`COPYING` in its folder).
- **Ours from the start:** the add-ons `Addon/ForeverBots` and `Addon/ForeverDots`, `Commands/`,
  the rest of `Api/`, and every file not named above that was added for WoW Forever.


## Licence of Karrz's own work

As stated under "Licence of each part" above, Karrz's own work in the bot module is licensed GPL-2.0-or-later, while files derived from agatho's PlayerbotV2, ike3/cmangos playerbots or VMaNGOS keep those projects' GPL-2.0 terms.

### Files that are Karrz's own work

```
src/modules/PlayerbotV2/Bot/Dungeon/TankStill.h
src/modules/PlayerbotV2/Bot/Gear/RaidEnchants.cpp
src/modules/PlayerbotV2/Bot/Gear/RaidEnchants.h
src/modules/PlayerbotV2/Bot/Gear/RaidLoadout.cpp
src/modules/PlayerbotV2/Bot/Gear/RaidLoadout.h
src/modules/PlayerbotV2/Bot/PlayerCraftOrder.h
src/modules/PlayerbotV2/Bot/Raid/BossWarnings.cpp
src/modules/PlayerbotV2/Bot/Raid/BossWarnings.h
src/modules/PlayerbotV2/Bot/Raid/DispelWorth.h
src/modules/PlayerbotV2/Bot/Raid/RaidEncounterData_AQ20.cpp
src/modules/PlayerbotV2/Bot/Raid/RaidEncounterData_AQ40.cpp
src/modules/PlayerbotV2/Bot/Raid/RaidEncounterData_NAXX.cpp
src/modules/PlayerbotV2/Bot/Raid/RaidEncounterData_ZG.cpp
src/modules/PlayerbotV2/Bot/Raid/RaidFightScript.cpp
src/modules/PlayerbotV2/Bot/Raid/RaidFightScript.h
src/modules/PlayerbotV2/Bot/Raid/RaidHealGroups.h
src/modules/PlayerbotV2/Bot/Raid/RaidHealSlots.h
src/modules/PlayerbotV2/Bot/Raid/RaidManaLedger.h
src/modules/PlayerbotV2/Bot/Raid/RaidMechanics_AQ40.cpp
src/modules/PlayerbotV2/Bot/Raid/RaidMechanics_Naxx.cpp
src/modules/PlayerbotV2/Bot/Raid/RaidMechanics_ZG.cpp
src/modules/PlayerbotV2/Bot/Raid/RaidReadiness.h
src/modules/PlayerbotV2/Bot/Raid/RaidRoster.h
src/modules/PlayerbotV2/Bot/Raid/ZgHakkar.h
src/modules/PlayerbotV2/Bot/World/SpreadSpot.h
src/modules/PlayerbotV2/Combat/Apl/AplPetThrottle.h
src/modules/PlayerbotV2/Combat/LazyLock.h
src/modules/PlayerbotV2/Fleet/AreaCap.h
src/modules/PlayerbotV2/Fleet/BotSize.h
src/modules/PlayerbotV2/Fleet/DayRhythm.h
src/modules/PlayerbotV2/Fleet/OwnerCatchUp.h
src/modules/PlayerbotV2/Fleet/OwnerTrail.h
src/modules/PlayerbotV2/Fleet/PetSnap.h
src/modules/PlayerbotV2/Fleet/PickupGroups.h
src/modules/PlayerbotV2/Fleet/PlayerCraftOrders.cpp
src/modules/PlayerbotV2/Fleet/PlayerCraftOrders.h
src/modules/PlayerbotV2/Fleet/PlayerWorkAreas.h
src/modules/PlayerbotV2/Fleet/QuestSiteShare.h
src/modules/PlayerbotV2/Fleet/RaidSubgroupPlan.h
src/modules/PlayerbotV2/Fleet/SoakAnchors.h
src/modules/PlayerbotV2/Fleet/StrandedWatch.h
src/modules/PlayerbotV2/Fleet/StrangerBoard.h
src/modules/PlayerbotV2/Fleet/TownGather.h
src/modules/PlayerbotV2/Fleet/TownGatherSource.h
src/modules/PlayerbotV2/Fleet/WorldLeash.h
src/modules/PlayerbotV2/Fleet/WorldPvp.h
src/modules/PlayerbotV2/Session/LazyLock.cpp
src/modules/PlayerbotV2/Session/LazyLock.h
src/server/game/Groups/BotGroupRules.h
tests/game/ClassicAreaCap.cpp
tests/game/ClassicBossWarnings.cpp
tests/game/ClassicBotGroupRules.cpp
tests/game/ClassicBotSize.cpp
tests/game/ClassicDayRhythm.cpp
tests/game/ClassicLazyLock.cpp
tests/game/ClassicOwnerCatchUp.cpp
tests/game/ClassicOwnerTrail.cpp
tests/game/ClassicPetAttackSpeed.cpp
tests/game/ClassicPetFollowSpeed.cpp
tests/game/ClassicPetSnap.cpp
tests/game/ClassicPlayerCraftOrder.cpp
tests/game/ClassicPlayerWorkAreas.cpp
tests/game/ClassicQuestSiteShare.cpp
tests/game/ClassicRaidConsumables.cpp
tests/game/ClassicRaidDispel.cpp
tests/game/ClassicRaidFightScript.cpp
tests/game/ClassicRaidHealGroups.cpp
tests/game/ClassicRaidHealSlots.cpp
tests/game/ClassicRaidLoadout.cpp
tests/game/ClassicRaidResistPotions.cpp
tests/game/ClassicRaidRoster.cpp
tests/game/ClassicRaidSubgroupPlan.cpp
tests/game/ClassicSoakAnchors.cpp
tests/game/ClassicSpreadSpot.cpp
tests/game/ClassicStrandedWatch.cpp
tests/game/ClassicStrangerBoard.cpp
tests/game/ClassicTankStill.cpp
tests/game/ClassicTownGather.cpp
tests/game/ClassicWorldPvp.cpp
tests/game/PetStayCommand.cpp
```

### Files with other contributors who agreed to GPL-2.0-or-later

```
src/modules/PlayerbotV2/Fleet/InstanceGroupCap.h: Karrz and Tempritscher (OxideGer), agreed 2026-12-03
```

Tempritscher's contributions stay credited to him under the username Tempritscher.
