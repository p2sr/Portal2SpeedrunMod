/*
This file is a replacement of an original transition script. It's run by a logic_script in almost every native
coop map, so like transitions/sp_transition_list.nut does for singleplayer, it's used to hook Coop Speedrun Mod
into the game.
*/

//Including the original script, preserving its original form.
local originalScriptPath = "..\\..\\..\\update\\scripts\\vscripts\\debug_scripts\\mp_coop_transition_list.nut";
DoIncludeScript(originalScriptPath, self.GetScriptScope());

//Some maps run this script from several entities, only hook the mod into the first one.
if (!("SPEEDRUN_MOD_COOP_HOOKED" in getroottable())) {
    ::SPEEDRUN_MOD_COOP_HOOKED <- true;

    //Coop Speedrun Mod needs every entity to be spawned, so run it after the original OnPostSpawn.
    TransitionPostSpawn <- OnPostSpawn;
    OnPostSpawn <- function() {
        TransitionPostSpawn();
        DoIncludeScript("speedrunmod_coop", getroottable());
    }
}
