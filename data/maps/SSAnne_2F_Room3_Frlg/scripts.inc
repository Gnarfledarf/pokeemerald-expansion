SSAnne_2F_Room3_Frlg_MapScripts::
	.byte 0

SSAnne_2F_Room3_EventScript_Gentleman::
	setspeaker SP_NAME_GENTLEMAN
	msgbox SSAnne_2F_Room3_Text_SeenMonsFerryPeople, MSGBOX_NPC
	end

SSAnne_2F_Room3_EventScript_OldMan::
	setspeaker SP_NAME_OLD_MAN
	msgbox SSAnne_2F_Room3_Text_SomeTreesCanBeCutDown, MSGBOX_NPC
	end

SSAnne_2F_Room3_Text_SeenMonsFerryPeople::
	.string "Ah, yes, I have seen some Pokémon\n"
	.string "ferry people across the water!$"

SSAnne_2F_Room3_Text_SomeTreesCanBeCutDown::
	.string "Small trees can be chopped down\n"
	.string "using the move Cut.\p"
	.string "But remember this!\n"
	.string "Cut is an HM technique.\p"
	.string "Once learned, it is not so easily\n"
	.string "discarded.$"

