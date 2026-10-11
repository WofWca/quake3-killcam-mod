#ifdef EXTERN_CG_CVAR
	#define CG_CVAR( vmCvar, cvarName, defaultString, cvarFlags, description ) extern vmCvar_t vmCvar;
#endif

#ifdef DECLARE_CG_CVAR
	#define CG_CVAR( vmCvar, cvarName, defaultString, cvarFlags, description ) vmCvar_t vmCvar;
#endif

#ifdef CG_CVAR_LIST
	#define CG_CVAR( vmCvar, cvarName, defaultString, cvarFlags, description ) { & vmCvar, cvarName, defaultString, cvarFlags, description },
#endif

CG_CVAR( cg_ignore, "cg_ignore", "0", 0, NULL ) // used for debugging
CG_CVAR( cg_autoswitch, "cg_autoswitch", "1", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_drawGun, "cg_drawGun", "1", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_zoomFov, "cg_zoomfov", "22.5", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_fov, "cg_fov", "90", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_viewsize, "cg_viewsize", "100", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_shadows, "cg_shadows", "1", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_gibs, "cg_gibs", "1", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_draw2D, "cg_draw2D", "1", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_drawStatus, "cg_drawStatus", "1", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_drawTimer, "cg_drawTimer", "0", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_drawFPS, "cg_drawFPS", "0", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_drawSnapshot, "cg_drawSnapshot", "0", CVAR_ARCHIVE , NULL )
CG_CVAR( cg_draw3dIcons, "cg_draw3dIcons", "1", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_drawIcons, "cg_drawIcons", "1", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_drawAmmoWarning, "cg_drawAmmoWarning", "1", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_drawAttacker, "cg_drawAttacker", "1", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_drawSpeed, "cg_drawSpeed", "0", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_drawCrosshair, "cg_drawCrosshair", "4", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_drawCrosshairNames, "cg_drawCrosshairNames", "1", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_drawRewards, "cg_drawRewards", "1", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_drawWeaponSelect, "cg_drawWeaponSelect", "1", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_crosshairSize, "cg_crosshairSize", "24", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_crosshairHealth, "cg_crosshairHealth", "1", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_crosshairX, "cg_crosshairX", "0", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_crosshairY, "cg_crosshairY", "0", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_brassTime, "cg_brassTime", "2500", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_simpleItems, "cg_simpleItems", "0", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_addMarks, "cg_marks", "1", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_lagometer, "cg_lagometer", "1", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_railTrailTime, "cg_railTrailTime", "400", CVAR_ARCHIVE , NULL )
CG_CVAR( cg_railTrailRadius, "cg_railTrailRadius", "0", CVAR_ARCHIVE , NULL )
CG_CVAR( cg_gun_frame, "cg_gun_frame", "", CVAR_ROM, NULL )
CG_CVAR( cg_gun_x, "cg_gunX", "0", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_gun_y, "cg_gunY", "0", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_gun_z, "cg_gunZ", "0", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_centertime, "cg_centertime", "3", CVAR_CHEAT, NULL )
CG_CVAR( cg_runpitch, "cg_runpitch", "0.002", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_runroll, "cg_runroll", "0.005", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_bobup , "cg_bobup", "0.005", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_bobpitch, "cg_bobpitch", "0.002", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_bobroll, "cg_bobroll", "0.002", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_swingSpeed, "cg_swingSpeed", "0.3", CVAR_CHEAT, NULL )
CG_CVAR( cg_animSpeed, "cg_animspeed", "1", CVAR_CHEAT, NULL )
CG_CVAR( cg_debugAnim, "cg_debuganim", "0", CVAR_CHEAT, NULL )
CG_CVAR( cg_debugPosition, "cg_debugposition", "0", CVAR_CHEAT, NULL )
CG_CVAR( cg_debugEvents, "cg_debugevents", "0", CVAR_CHEAT, NULL )
CG_CVAR( cg_errorDecay, "cg_errordecay", "100", 0, NULL )
CG_CVAR( cg_nopredict, "cg_nopredict", "0", 0, NULL )
CG_CVAR( cg_noPlayerAnims, "cg_noplayeranims", "0", CVAR_CHEAT, NULL )
CG_CVAR( cg_showmiss, "cg_showmiss", "0", 0, NULL )
CG_CVAR( cg_footsteps, "cg_footsteps", "1", CVAR_CHEAT, NULL )
CG_CVAR( cg_tracerChance, "cg_tracerchance", "0.4", CVAR_CHEAT, NULL )
CG_CVAR( cg_tracerWidth, "cg_tracerwidth", "1", CVAR_CHEAT, NULL )
CG_CVAR( cg_tracerLength, "cg_tracerlength", "100", CVAR_CHEAT, NULL )
CG_CVAR( cg_thirdPersonRange, "cg_thirdPersonRange", "40", CVAR_CHEAT, NULL )
CG_CVAR( cg_thirdPersonAngle, "cg_thirdPersonAngle", "0", CVAR_CHEAT, NULL )
CG_CVAR( cg_thirdPerson, "cg_thirdPerson", "0", 0, NULL )
CG_CVAR( cg_teamChatTime, "cg_teamChatTime", "3000", CVAR_ARCHIVE , NULL )
CG_CVAR( cg_teamChatHeight, "cg_teamChatHeight", "0", CVAR_ARCHIVE , NULL )
CG_CVAR( cg_forceModel, "cg_forceModel", "0", CVAR_ARCHIVE , NULL )
CG_CVAR( cg_predictItems, "cg_predictItems", "1", CVAR_ARCHIVE, NULL )
#ifdef MISSIONPACK
CG_CVAR( cg_deferPlayers, "cg_deferPlayers", "0", CVAR_ARCHIVE, NULL )
#else
CG_CVAR( cg_deferPlayers, "cg_deferPlayers", "1", CVAR_ARCHIVE, NULL )
#endif
CG_CVAR( cg_drawTeamOverlay, "cg_drawTeamOverlay", "0", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_teamOverlayUserinfo, "teamoverlay", "0", CVAR_ROM | CVAR_USERINFO, NULL )
CG_CVAR( cg_stats, "cg_stats", "0", 0, NULL )
CG_CVAR( cg_drawFriend, "cg_drawFriend", "1", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_teamChatsOnly, "cg_teamChatsOnly", "0", CVAR_ARCHIVE, NULL )
#ifdef MISSIONPACK
CG_CVAR( cg_noVoiceChats, "cg_noVoiceChats", "0", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_noVoiceText, "cg_noVoiceText", "0", CVAR_ARCHIVE, NULL )
#endif
// the following variables are created in other parts of the system,
// but we also reference them here
CG_CVAR( cg_buildScript, "com_buildScript", "0", 0, NULL )	// force loading of all possible data amd error on failures
CG_CVAR( cg_paused, "cl_paused", "0", CVAR_ROM, NULL )
CG_CVAR( cg_blood, "com_blood", "1", CVAR_ARCHIVE, NULL )
#ifdef MISSIONPACK
CG_CVAR( cg_redTeamName, "g_redteam", DEFAULT_REDTEAM_NAME, CVAR_ARCHIVE | CVAR_SERVERINFO | CVAR_USERINFO, NULL )
CG_CVAR( cg_blueTeamName, "g_blueteam", DEFAULT_BLUETEAM_NAME, CVAR_ARCHIVE | CVAR_SERVERINFO | CVAR_USERINFO, NULL )
CG_CVAR( cg_currentSelectedPlayer, "cg_currentSelectedPlayer", "0", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_currentSelectedPlayerName, "cg_currentSelectedPlayerName", "", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_singlePlayer, "ui_singlePlayerActive", "0", CVAR_USERINFO, NULL )
CG_CVAR( cg_enableDust, "g_enableDust", "0", CVAR_SERVERINFO, NULL )
CG_CVAR( cg_enableBreath, "g_enableBreath", "0", CVAR_SERVERINFO, NULL )
CG_CVAR( cg_singlePlayerActive, "ui_singlePlayerActive", "0", CVAR_USERINFO, NULL )
CG_CVAR( cg_recordSPDemo, "ui_recordSPDemo", "0", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_recordSPDemoName, "ui_recordSPDemoName", "", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_obeliskRespawnDelay, "g_obeliskRespawnDelay", "10", CVAR_SERVERINFO, NULL )
CG_CVAR( cg_hudFiles, "cg_hudFiles", "ui/hud.txt", CVAR_ARCHIVE, NULL )
#endif
CG_CVAR( cg_cameraOrbit, "cg_cameraOrbit", "0", CVAR_CHEAT, NULL )
CG_CVAR( cg_cameraOrbitDelay, "cg_cameraOrbitDelay", "50", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_timescaleFadeEnd, "cg_timescaleFadeEnd", "1", 0, NULL )
CG_CVAR( cg_timescaleFadeSpeed, "cg_timescaleFadeSpeed", "0", 0, NULL )
CG_CVAR( cg_timescale, "timescale", "1", 0, NULL )
CG_CVAR( cg_scorePlum, "cg_scorePlums", "1", CVAR_USERINFO | CVAR_ARCHIVE, NULL )
CG_CVAR( cg_smoothClients, "cg_smoothClients", "0", CVAR_USERINFO | CVAR_ARCHIVE, NULL )
CG_CVAR( pmove_overbounce, "pmove_overbounce", "0", CVAR_USERINFO | CVAR_ARCHIVE,
	"When 0, disables the famous overbounce bug for self. "
	"Only has effect when `g_overbounce 1`." )
CG_CVAR( cg_cameraMode, "com_cameraMode", "0", CVAR_CHEAT, NULL )
CG_CVAR( cg_noTaunt, "cg_noTaunt", "0", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_noProjectileTrail, "cg_noProjectileTrail", "0", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_smallFont, "ui_smallFont", "0.25", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_bigFont, "ui_bigFont", "0.4", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_oldRail, "cg_oldRail", "1", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_oldRocket, "cg_oldRocket", "1", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_oldPlasma, "cg_oldPlasma", "1", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_trueLightning, "cg_trueLightning", "0.0", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_hitSounds, "cg_hitSounds", "0", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_enemyModel, "cg_enemyModel", "", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_enemyColors, "cg_enemyColors", "", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_teamModel, "cg_teamModel", "", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_teamColors, "cg_teamColors", "", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_deadBodyDarken, "cg_deadBodyDarken", "1", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_fovAdjust, "cg_fovAdjust", "0", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_followKiller, "cg_followKiller", "0", CVAR_ARCHIVE, NULL )
CG_CVAR( cg_killcam, "cg_killcam", "1", 0,
	"When 1, dying to another player shows a killcam: a replay of the last "
	"few seconds with the camera at the killer, aimed at you. Ends on its "
	"own shortly after the kill, or as soon as you respawn (clicking to "
	"respawn still works during the replay). "
	"When second bit is set (e.g. the value is 2), "
	"disables killcam when spectating." )
// Note that respawn delay after death is 1700 (see `respawnTime`).
// Let's also use the killcam transition as an indication
// that "you can respawn".
// But it overall feels good for it to be at ~1700.
// Though we want to make sure that when "Fire" is held
// then we don't transition to the killcam for a frame or two.
// Exactly 1700 would be better, but we seem to have some miscalculations.
CG_CVAR( cg_killcamStartDelay, "cg_killcamStartDelay", "1800", 0,
	"Death replay timing, all in milliseconds. The view switches "
	"cg_killcamStartDelay after dying; the replay covers from "
	"cg_killcamPreroll before the kill to cg_killcamPostroll after it. "
	"The replay history is limited by the snapshot ring buffer, "
	"(`KILLCAM_SNAPSHOT_BACKUP` times `cg_killcamRecordInterval` milliseconds): "
	"if it no longer holds the full preroll, "
	"the replay starts at the oldest recorded snapshot instead." )
CG_CVAR( cg_killcamStartOnClickDelay, "cg_killcamStartOnClickDelay", "9999999", 0,
	"After dying, freshly pressing attack (clicking) starts the death "
	"replay right away instead of waiting out cg_killcamStartDelay. "
	"Clicks within this many milliseconds of the death are ignored, as "
	"a grace period against accidental clicks; -1 disables starting on "
	"attack entirely. Note that only clicks within ~1.7 s of dying can "
	"start the replay: later ones make the server respawn us, ending "
	"the killcam as usual, so a second click still skips the replay. "
	"Disabled by default, because this might cause the player "
	"to respawn by mistake if they tried to click to start killcam "
	"but the respawn delay is already up." )
CG_CVAR( cg_killcamStartOnJumpDelay, "cg_killcamStartOnJumpDelay", "300", 0,
	"Same, for the jump key, which (unlike attack) never respawns us, so "
	"it can always start the replay early. The delay is just a grace "
	"period against jumps pressed around the moment of death; -1 disables "
	"starting on jump entirely." )
CG_CVAR( cg_killcamSkipOnJumpDelay, "cg_killcamSkipOnJumpDelay", "750", 0, NULL )
CG_CVAR( cg_killcamSkipPreRespawn, "cg_killcamSkipPreRespawn", "1", 0,
	"If `cg_killcamPreroll` starts at a time before we respawned, "
	"skip to the respawn" )
CG_CVAR( cg_killcamPreroll, "cg_killcamPreroll", "1750", 0, NULL )
CG_CVAR( cg_killcamPostroll, "cg_killcamPostroll", "2500", 0, NULL )
CG_CVAR( cg_killcamFastForward, "cg_killcamFastForward", "0", 0,
	"When the death replay ends (on its own, or skipped with jump), "
	"instead of cutting to the live view, fast-forward the replay "
	"until it catches up with real time. "
	"This is the playback rate of that fast-forward (4 = 4x speed). "
	"0 = off: cut to the live view right away. "
	"Recommended value: 1.5 and higher (or 0). "
	"Pressing jump during the fast-forward skips it. " )
CG_CVAR( cg_killcamTimescaleBase, "cg_killcamTimescaleBase", "1", 0,
	"Playback rate of the whole killcam replay. "
	"Like the regular `timescale`, but only for the killcam. "
	"cg_killcamKillTimescale multiplies on top of this. "
	"Doesn't affect cg_killcamFastForward." )
CG_CVAR( cg_killcamKillTimescale, "cg_killcamKillTimescale", "1", 0, NULL )
CG_CVAR( cg_killcamKillTimescaleBefore, "cg_killcamKillTimescaleBefore", "20", 0,
	"How much of the replay runs at cg_killcamKillTimescale, in milliseconds "
	"before and after the kill." )
CG_CVAR( cg_killcamKillTimescaleAfter, "cg_killcamKillTimescaleAfter", "20", 0, NULL )
CG_CVAR( cg_killcamKillTimescaleFadeIn, "cg_killcamKillTimescaleFadeIn", "50", 0,
	"How long to ease into cg_killcamKillTimescale before that window and "
	"back out to real time after it, in milliseconds. The fades sit "
	"outside the window, so the window itself still runs at the full "
	"timescale. 0 = change speed instantly." )
CG_CVAR( cg_killcamKillTimescaleFadeOut, "cg_killcamKillTimescaleFadeOut", "400", 0, NULL )
CG_CVAR( cg_killcamRecordInterval, "cg_killcamRecordInterval", "20", 0,
	"How often to record snapshots for the killcam, in milliseconds: "
	"if we get a snapshot sooner than this since the last recorded one, "
	"we'll skip it. "
	"The resulting possible killcam duration will be "
	"this times `KILLCAM_SNAPSHOT_BACKUP`. "
	"See also `snaps` and `sv_fps` CVARs. "
	"TODO we probably should determine this dynamically, "
	"based on the total killcam duration (the CVARs above)? "
	"And maybe this should not be needed at all, "
	"as we should simply always have a big enough buffer. "
	"But I guess it's fun to know that we can just drop some snapshots "
	"and things will still work fine." )
CG_CVAR( cg_killcamSuicides, "cg_killcamSuicides", "1", 0,
	"When 1, suicides and world deaths (lava, falling, ...) also get a "
	"killcam: a replay of ourselves (own first-person view while still "
	"alive, third person after the death). When 0, only deaths caused by "
	"other players do (also see cg_killcamLastAttacker)." )
CG_CVAR( cg_killcamLastAttacker, "cg_killcamLastAttacker", "7500", 0,
	"For suicides and world deaths: if another player damaged us within "
	"this many milliseconds before the death (e.g. knocked us off a "
	"ledge), show the killcam from their side instead. Works regardless "
	"of cg_killcamSuicides. 0 = off." )
CG_CVAR( cg_killcamFollowSuicideWitness, "cg_killcamFollowSuicideWitness", "1", 0,
	"For suicides and world deaths with no last attacker (see "
	"cg_killcamLastAttacker): when 1, show the killcam from the side of "
	"the closest living player who had a line of sight with us at the "
	"time of death, if there is one. Requires cg_killcamSuicides." )
#ifndef KILLCAM_NO_GAME_WINNING
CG_CVAR( cg_killcamGameWinning, "cg_killcamGameWinning", "1", 0,
	"When 1, the kill that ended the game (e.g. hit the fraglimit) is "
	"replayed for everyone who could see it when the intermission begins, "
	"before the scoreboard is shown. When 2, the last kill is also "
	"replayed when the game ended some other way (timelimit, "
	"capturelimit), if it happened shortly before the end. Jump skips the "
	"replay. Requires cg_killcam. 0 = off." )
CG_CVAR( cg_killcamGameWinningTimescaleBase, "cg_killcamGameWinningTimescaleBase", "1", 0,
	"Same as cg_killcamTimescaleBase, but for the game-winning replay "
	"(cg_killcamGameWinning), which doesn't use cg_killcamTimescaleBase. "
	"cg_killcamGameWinningKillTimescale multiplies on top of this." )
CG_CVAR( cg_killcamGameWinningKillTimescale, "cg_killcamGameWinningKillTimescale", "0.125", 0,
	"Same as cg_killcamKillTimescale, but for the game-winning replay "
	"(cg_killcamGameWinning), which doesn't use cg_killcamKillTimescale. "
	"The window and the fades are set by "
	"cg_killcamGameWinningKillTimescaleBefore, After, FadeIn and FadeOut." )
CG_CVAR( cg_killcamGameWinningKillTimescaleBefore, "cg_killcamGameWinningKillTimescaleBefore", "50", 0,
	"Same as cg_killcamKillTimescaleBefore, After, FadeIn and FadeOut, "
	"but for the game-winning replay (cg_killcamGameWinning), "
	"which doesn't use those." )
CG_CVAR( cg_killcamGameWinningKillTimescaleAfter, "cg_killcamGameWinningKillTimescaleAfter", "50", 0, NULL )
CG_CVAR( cg_killcamGameWinningKillTimescaleFadeIn, "cg_killcamGameWinningKillTimescaleFadeIn", "250", 0, NULL )
CG_CVAR( cg_killcamGameWinningKillTimescaleFadeOut, "cg_killcamGameWinningKillTimescaleFadeOut", "1000", 0, NULL )
CG_CVAR( cg_killcamGameWinningFirstPerson, "cg_killcamGameWinningFirstPerson", "1", 0,
	"Same as cg_killcamFirstPerson, but for the game-winning replay "
	"(cg_killcamGameWinning): 0 = third person, 1 = first person, "
	"2 = follow cg_killcamFirstPerson." )
#endif // KILLCAM_NO_GAME_WINNING
CG_CVAR( cg_killcamFirstPerson, "cg_killcamFirstPerson", "0", 0,
	"When 1, the death replay is shown from the killer's eyes (with their "
	"view weapon), like a classic killcam. When 0, a third-person camera "
	"floats behind the killer (see the placement cvars below). Falls back "
	"to third person when the killer is dead or not in the recorded data. "
	"TODO kinda experimental. For example, there is a bug "
	"where there are visibly 2 lightning beams." )
CG_CVAR( cg_killcamKillerIsSoundListener, "cg_killcamKillerIsSoundListener", "1", 0,
	"When the camera is following the killer, don't play self sounds "
	"at full volume" )
CG_CVAR( cg_killcamRange, "cg_killcamRange", "50", 0,
	"Killcam camera placement: how far behind, above and to the side of "
	"the killer's head the camera floats. The height and side offsets keep "
	"the killer's model and the award icons above their head from covering "
	"the victim at the center of the screen. Positive side = camera to the "
	"killer's right (the killer appears left of center), negative = left." )
CG_CVAR( cg_killcamHeight, "cg_killcamHeight", "24", 0, NULL )
CG_CVAR( cg_killcamSide, "cg_killcamSide", "-15", 0, NULL )
#ifndef KILLCAM_NO_MISSILE_CHASE
CG_CVAR( cg_killcamMissile, "cg_killcamMissile", "1", 0,
	"When the kill was scored with a slow missile (rocket, grenade, BFG), "
	"chase that missile with the camera from launch to explosion, then "
	"watch the victim from the explosion point for the rest of the "
	"replay. Plasma is deliberately not followed (cells are a fast "
	"stream; chasing one for a fraction of a second is jarring)." )
CG_CVAR( cg_killcamMissileMinDuration, "cg_killcamMissileMinDuration", "300", 0,
	"Don't switch to the missile-chase camera if the missile's recorded "
	"flight (first sighting to explosion) is shorter than this many "
	"milliseconds -- e.g. a point-blank rocket; the killer camera is "
	"kept instead. 0 = always chase." )
CG_CVAR( cg_killcamMissileRange, "cg_killcamMissileRange", "", 0,
	"How far behind / above / to the side of the missile the chase camera "
	"floats. When empty (the default), these are derived from where the "
	"camera already is at the moment the chase begins, so the cut to the "
	"missile camera doesn't make the camera jump. Set a number to "
	"override an axis. The side convention matches cg_killcamSide "
	"(positive = to the right of the flight direction)." )
CG_CVAR( cg_killcamMissileHeight, "cg_killcamMissileHeight", "", 0, NULL )
CG_CVAR( cg_killcamMissileSide, "cg_killcamMissileSide", "", 0, NULL )
CG_CVAR( cg_killcamMissileLookAtTarget, "cg_killcamMissileLookAtTarget", "1", 0,
	"Where the missile-chase camera looks: "
	"0 = along the missile's flight direction; "
	"1 = at the target (the victim); "
	"2 = at the target for grenades (whose lobbed arcs rarely point at "
	"the victim), along the flight direction for the rest." )
#endif // KILLCAM_NO_MISSILE_CHASE
CG_CVAR( cg_killcamHitSounds, "cg_killcamHitSounds", "0", 0, NULL )
CG_CVAR( cg_killcamTest, "cg_killcamTest", "0", 0,
	"Killcam development / testing: when > 0, render the world this many "
	"milliseconds in the past (from your own point of view), replayed from "
	"recorded snapshots in the killcam context. 0 = off." )

#undef CG_CVAR
