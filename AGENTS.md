# AGENTS.md — ForeverBots

WoW Forever Bots, the bot module of TrinityForeverCore (built on agatho's PlayerbotV2, whose name the folder, the code
and the `BUILD_PLAYERBOT_V2` flag keep), as its own repository: it is checked out at `src/modules/PlayerbotV2`
in a `TrinityForeverCore/ForeverCore` tree and compiled into worldserver with `BUILD_PLAYERBOT_V2=1`. The cross-tree
agreements in `~/Developer/github.com/blairham/AGENTS.md` apply; this file adds what is specific to this repository.

## Layout rules

- **Everything the bots need lives here, not in core.** Sources, `conf/`, migrations (`sql/playerbot_v2/`), the shared
  database (`sql/playerbot_shared/`), the world updates the bots need (`sql/custom_world/`) and the tests (`tests/`).
  Core keeps only its ScriptMgr/PlayerbotHooks seams.
- **Paths assume the module sits at `src/modules/PlayerbotV2`.** The migration runner reads
  `<SourceDirectory>/src/modules/PlayerbotV2/sql/playerbot_v2`, and the tests include core headers as `../../src/...`
  (resolved through core's `tests/game` on the include path) and read `TC_SOURCE_DIR/src/modules/PlayerbotV2/...`.
- `sql/custom_world/` files keep core's `YYYY_MM_DD_NN_world_<name>.sql` naming: the image build copies them into the
  core's `sql/custom/world/`, where its DB updater tracks them by name. Never rename one that has been applied.
- **Migration numbers are spent once applied.** `playerbot_v2_schema_version` tracks migrations by number, so a
  number a realm has run is never reused. A fork-only migration uses the 9000s.
- The addons (`ForeverBotsAddon` and the rest) and the bot bridge (`BotBridge`) are separate repositories.

## CI

`.github/workflows/ci.yml` checks out `ForeverCore` at `main` (or `core_ref` on a manual run), puts this repository at
`src/modules/PlayerbotV2`, builds `worldserver` and `playerbot-v2-tests` with warnings as errors, and runs the tests.
Push and read CI rather than building locally.

## Release

- **Releasing is release-please's.** Every push to `main` updates one standing pull request, `chore(main): release
  X.Y.Z`, with the bump and the CHANGELOG.md section worked out from the Conventional Commit subjects since the last
  release. **Merging it is the release, and only the maintainer merges it**: release-please tags `vX.Y.Z` and creates
  the GitHub release with those notes; nothing is built or attached. ForeverCore's `docker/components.env` pins the
  commit a server build takes; pin a release's tagged commit. The first release is `v0.0.0` (`initial-version`), and
  the history before release-please was set up (`bootstrap-sha`) is not in any changelog.
- **PR titles are Conventional Commits** (`pr-title.yml` checks them): `feat(scope): …` is a minor bump while below
  1.0, `fix: …` a patch, `feat!: …` breaking; `docs`/`ci`/`build`/`refactor`/`test`/`chore`/`style` are left out of the
  changelog. The squash commit takes the PR title. A commit that reached `main` with another subject can be named for
  release-please by a `BEGIN_COMMIT_OVERRIDE` … `END_COMMIT_OVERRIDE` block in its merged PR's body (messages
  separated by a blank line; never write the opening marker anywhere else in a body).
- Release-please runs as the organization's release GitHub App: `RELEASE_APP_CLIENT_ID` (variable) and
  `RELEASE_APP_PRIVATE_KEY` (secret), both organization-wide, so its pull request triggers the checks.
