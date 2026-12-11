#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FunctionEntranceType_TypeDefinitionIndex = 19772;

	enum class FunctionEntranceType : ::System::Int32
	{
		None = 0,
		Camera = 100,
		Map = 101,
		Bag = 102,
		Task = 103,
		Tutorial = 104,
		Escape = 105,
		Phone = 106,
		Setting = 107,
		Mail = 108,
		Codex = 200,
		DiyHandbook = 201,
		Lemi = 202,
		PhotoAlbum = 203,
		Appearance = 204,
		IslandEdit = 300,
		Edit = 301,
		Evaluate = 302,
		NpcHouseOrder = 303,
		Habitat = 304,
		CropPlanting = 305,
		FriendSystem = 400,
		LittleCorner = 401,
		AvatarInfo = 402,
		ChatAction = 403,
		MainChat = 404,
		CompanionStar = 500,
		GalacticBazaar = 501,
		ThemeSeason = 600,
		ActivityCenter = 601,
		CurioShop = 602,
		Gacha = 603,
		StarExpress = 604,
		LucaHeart = 700,
		NaLuoLetter = 701,
		DanceMatch = 702,
		OnlineAuthority = 703,
	};
}
