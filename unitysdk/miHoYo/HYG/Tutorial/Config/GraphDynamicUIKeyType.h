#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tutorial::Config
{
	inline static constexpr unsigned int GraphDynamicUIKeyType_TypeDefinitionIndex = 18120;

	enum class GraphDynamicUIKeyType : ::System::Int32
	{
		Packet = 1,
		PacketTag = 2,
		PacketOption = 3,
		ToolWheel = 4,
		ToolTable = 5,
		ToolTableIndex = 6,
		LucaIndex = 7,
		StarMapId = 8,
		StarMapDetailNpc = 9,
		Interaction = 10,
		TVShoppingItem = 11,
		PerformanceOption = 12,
		HandBookCard = 13,
		HandBookCardGroup = 14,
		TrackingMaterial = 15,
		UnlockCloth = 16,
		Makeup = 17,
		MapNpc = 18,
		Furniture = 19,
		Footprint = 20,
		HandBookCardById = 21,
		PlanetTreeNodeBtn = 22,
		PlanetTreeLvBtn = 23,
		KitchenwareId = 24,
		NpcHouseRecommendedOrderIndex = 25,
		CookRecipeIndex = 26,
		CookRecipe = 27,
		StarExploreNpcItem = 28,
	};
}
