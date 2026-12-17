CeladonCity_Hotel_Frlg_MapScripts::
	.byte 0

CeladonCity_Hotel_EventScript_Receptionist::
	setspeaker SP_NAME_RECEPTIONIST
	msgbox CeladonCity_Hotel_Text_ThisHotelIsForPeople, MSGBOX_NPC
	end

CeladonCity_Hotel_EventScript_Beauty::
	setspeaker SP_NAME_BEAUTY
	msgbox CeladonCity_Hotel_Text_OnVacationWithBrotherAndBoyfriend, MSGBOX_NPC
	end

CeladonCity_Hotel_EventScript_BeautyBoyfriend::
	setspeaker SP_NAME_MAN
	msgbox CeladonCity_Hotel_Text_WhyDidSheBringBrother, MSGBOX_NPC
	end

CeladonCity_Hotel_EventScript_BeautyBrother::
	setspeaker SP_NAME_BOY
	msgbox CeladonCity_Hotel_Text_SisBroughtMeOnVacation, MSGBOX_NPC
	end

CeladonCity_Hotel_Text_ThisHotelIsForPeople::
	.string "Pokémon?\n"
	.string "No, this is a hotel for people.\p"
	.string "We're full up, unfortunately.$"

CeladonCity_Hotel_Text_OnVacationWithBrotherAndBoyfriend::
	.string "I'm on vacation with my brother and\n"
	.string "boyfriend.\p"
	.string "Celadon is such a pretty city!$"

CeladonCity_Hotel_Text_WhyDidSheBringBrother::
	.string "Why?\n"
	.string "Why did she bring her brother?$"

CeladonCity_Hotel_Text_SisBroughtMeOnVacation::
	.string "Yippee! I'm on vacation!\n"
	.string "My sis brought me along! Awesome!$"

