SafariZone_Center_RestHouse_Frlg_MapScripts::
	.byte 0

SafariZone_Center_RestHouse_EventScript_Sara::
	setspeaker SP_NAME_SARA
	msgbox SafariZone_Center_Text_WhereDidErikGo, MSGBOX_NPC
	end

SafariZone_Center_RestHouse_EventScript_Scientist::
	setspeaker SP_NAME_SCIENTIST
	msgbox SafariZone_Center_Text_CatchingMonsAsGifts, MSGBOX_NPC
	end

SafariZone_Center_Text_WhereDidErikGo::
	.string "Where did my boyfriend,\n"
	.string "Erik, go?$"

SafariZone_Center_Text_CatchingMonsAsGifts::
	.string "I'm catching Pokémon to take home\n"
	.string "as gifts.$"

