#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneType_TypeDefinitionIndex = 38141;

	enum class SceneType : ::System::Int32
	{
		None = 0,
		Login = 1,
		Out = 2,
		Room = 3,
		ShopRoom = 4,
		Instance = 5,
		Vm = 6,
		DynRoom = 7,
		HumanisticStar = 9,
		NpcHouse = 10,
		CoffeeShop = 12,
		EmptyTest = 13,
		StellarSea = 14,
		StellarSeaStar = 15,
		Cinematic = 99,
		Ugc = 100,
		StagingDummy = 101,
		CreateRole = 10000,
	};
}
