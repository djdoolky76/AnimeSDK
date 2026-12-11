#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo
{
	inline static constexpr unsigned int GameSceneType_TypeDefinitionIndex = 29926;

	enum class GameSceneType : ::System::Int32
	{
		Logo = 0,
		Login = 1,
		MainLevel = 2,
		RoomLevel = 3,
		MaterialStar = 5,
		StarCore = 6,
		Gallery = 7,
		FishIsland = 8,
		OnlineSquare = 9,
		NPCHouse = 10,
		SquareFishIsland = 11,
		CoffeeShop = 12,
		EmptyTest = 13,
		StarSea = 14,
		IslandInStarSea = 15,
		Cinematic = 99,
		StagingDummy = 101,
		Station = 10000,
	};
}
