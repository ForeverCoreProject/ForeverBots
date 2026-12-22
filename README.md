# ForeverBots

WoW Forever Bots, built on agatho's PlayerbotV2: party companions you add with one click, raid, dungeon and battleground bots, bots
roaming the world, and a stocked, trading auction house. A server module for
[ForeverCoreProject/ForeverCore](https://github.com/ForeverCoreProject/ForeverCore), built into its `worldserver`.

## How it fits together

This repository is the module folder. It goes at `src/modules/PlayerbotV2` in a ForeverCore checkout (the folder
keeps PlayerbotV2's name, which the code, build flags and migration paths use) and is built with
`BUILD_PLAYERBOT_V2=1`. Without it, or with `Playerbot.Enable = 0`, the server runs exactly like the core on its own.

```sh
git clone https://github.com/ForeverCoreProject/ForeverCore.git
git clone https://github.com/ForeverCoreProject/ForeverBots.git ForeverCore/src/modules/PlayerbotV2
cmake -S ForeverCore -B build -DBUILD_PLAYERBOT_V2=1
```

| Folder | What it is |
|---|---|
| `Api/`, `Bot/`, `Combat/`, … | The module's sources (13 static libraries linked into worldserver) |
| `conf/` | `playerbot.conf.dist` and the defaults copied to `worldserver.conf.d/` |
| `sql/playerbot_v2/` | Bot migrations, applied at startup by number (`PlayerbotMigrationMgr`) |
| `sql/playerbot_shared/` | The shared bot database's schema and data |
| `sql/shared/`, `sql/world/` | The module's own updates |
| `sql/custom_world/` | World updates the bots need, applied by the core's DB updater from its `sql/custom/world/` (the image build copies them there) |
| `tests/` | The module's tests: `playerbot-v2-tests`, built with `BUILD_TESTING=1` |
| `tools/` | Developer tools (rotation and coverage audits, route generators) |

The addons the bots use in game are their own repositories (`ForeverCoreProject/ForeverBotsAddon` and the rest),
and the bot bridge that lets bots chat through a language model is `ForeverCoreProject/BotBridge`.

See [INSTALL.md](INSTALL.md) for database setup, [BOT_COMMANDS.md](BOT_COMMANDS.md) for the commands and
[docs/INSTALL-BOTS.md](docs/INSTALL-BOTS.md) for installing on the Forever repack.

## License and credits

GPL-2.0 ([COPYING](COPYING)), with each part's licence in [LICENSES.md](LICENSES.md) and the credits in
[NOTICE.md](NOTICE.md). WoW Forever Bots is by Karrz (Karrz1), built on agatho's PlayerbotV2. This repository was
split out of the `forever-bots` branch of [Karrz1/ForeverCore](https://github.com/Karrz1/ForeverCore) at 0.1.44, where
its history is.
