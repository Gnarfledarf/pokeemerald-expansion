SaffronCity_CopycatsHouse_2F_Frlg_MapScripts::
	.byte 0

SaffronCity_CopycatsHouse_2F_EventScript_Doduo::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DODUO, CRY_MODE_NORMAL
	msgbox SaffronCity_CopycatsHouse_2F_Text_Doduo
	waitmoncry
	release
	end

SaffronCity_CopycatsHouse_2F_EventScript_Doll::
	lock
	msgbox SaffronCity_CopycatsHouse_2F_Text_RareMonOnlyDoll
	release
	end

SaffronCity_CopycatsHouse_2F_EventScript_Copycat::
	lock
	faceplayer
	checkitem ITEM_POKE_DOLL
	goto_if_eq VAR_RESULT, TRUE, EventScript_MimicTutor
	checkplayergender
	call_if_eq VAR_RESULT, MALE, SaffronCity_CopycatsHouse_2F_EventScript_MimicPlayerMale
	call_if_eq VAR_RESULT, FEMALE, SaffronCity_CopycatsHouse_2F_EventScript_MimicPlayerFemale
	release
	end

SaffronCity_CopycatsHouse_2F_EventScript_MimicPlayerMale::
	setspeaker SP_NAME_PLAYER
	msgbox SaffronCity_CopycatsHouse_2F_Text_MimickingFavoriteHobbyMale
	setspeaker SP_NAME_COPYCAT
	msgbox SaffronCity_CopycatsHouse_2F_Text_QuitMimicking
	return

SaffronCity_CopycatsHouse_2F_EventScript_MimicPlayerFemale::
	setspeaker SP_NAME_PLAYER
	msgbox SaffronCity_CopycatsHouse_2F_Text_MimickingFavoriteHobbyFemale
	setspeaker SP_NAME_COPYCAT
	msgbox SaffronCity_CopycatsHouse_2F_Text_QuitMimicking
	return

SaffronCity_CopycatsHouse_2F_EventScript_Computer::
	msgbox SaffronCity_CopycatsHouse_2F_Text_MySecrets, MSGBOX_SIGN
	end

SaffronCity_CopycatsHouse_2F_EventScript_Game::
	msgbox SaffronCity_CopycatsHouse_2F_Text_MarioWearingABucket, MSGBOX_SIGN
	end

SaffronCity_CopycatsHouse_2F_Text_MimickingFavoriteHobbyMale::
	.string "Hi!\n"
	.string "Do you like Pokémon?\p"
	.string "Uh, no, I just asked you.\p"
	.string "Huh?\n"
	.string "You're strange!$"

SaffronCity_CopycatsHouse_2F_Text_MimickingFavoriteHobbyFemale::
	.string "Hi.\n"
	.string "You must like Pokémon.\p"
	.string "No, not me.\n"
	.string "I asked you.\p"
	.string "Pardon?\n"
	.string "You're weird!$"

SaffronCity_CopycatsHouse_2F_Text_QuitMimicking::
	.string "Hmm? Quit mimicking?\n"
	.string "But that's my favorite hobby!$"

Text_MimicTeach::
	.string "Oh wow!\n"
	.string "A Poké Doll!\p"
	.string "For me?\n"
	.string "Thank you!\p"
	.string "You know what?\n"
	.string "I can teach the move Mimic.$"

Text_MimicDeclined::
	.string "Don't you like Mimic?$"

Text_MimicWhichMon::
	.string "I really love Mimic!\n"
	.string "Who's going to learn it?$"

Text_MimicTaughtMale::
	.string "Hi!\n"
	.string "Thanks for earlier!\p"
	.string "Pardon?\p"
	.string "Is it that fun to mimic my\n"
	.string "every move?\p"
	.string "You bet!\n"
	.string "It's a scream!$"

Text_MimicTaughtFemale::
	.string "Hi!\n"
	.string "Thanks for what you did for us.\p"
	.string "Pardon?\p"
	.string "Is it really that fun to\n"
	.string "copy what I say and do?$"

Text_MimicTaughtYouBet::
	.string "You bet!\n"
	.string "It's a scream!$"

SaffronCity_CopycatsHouse_2F_Text_Doduo::
	.string "Doduo: Giiih!\p"
	.string "PRETTY MIRROR LOOK AT ME,\n"
	.string "SEE HOW PRETTY I CAN BE?$"

SaffronCity_CopycatsHouse_2F_Text_RareMonOnlyDoll::
	.string "This is a rare Pokémon!\n"
	.string "Huh? It's only a doll!$"

SaffronCity_CopycatsHouse_2F_Text_MarioWearingABucket::
	.string "A game with Mario wearing a bucket\n"
	.string "on his head!$"

SaffronCity_CopycatsHouse_2F_Text_MySecrets::
	.string "…\p"
	.string "My Secrets!\p"
	.string "Skill: Mimicry!\n"
	.string "Hobby: Collecting dolls!\l"
	.string "Favorite Pokémon: Clefairy!$"

