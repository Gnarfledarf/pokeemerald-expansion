Route15_WestEntrance_1F_Frlg_MapScripts::
	.byte 0

Route15_WestEntrance_1F_EventScript_Guard::
	setspeaker SP_NAME_GUARD
	msgbox Route15_WestEntrance_1F_Text_OaksAideCameByHere, MSGBOX_NPC
	end

Route15_WestEntrance_1F_Text_OaksAideCameByHere::
	.string "Are you the kid who's working on\n"
	.string "a Pokédex?\p"
	.string "Prof. Oak's Aide came by here.$"

