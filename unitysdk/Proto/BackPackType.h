#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int BackPackType_TypeDefinitionIndex = 28453;

	enum class BackPackType : ::System::Int32
	{
		None = 0,
		Normal = 1,
		Clothes = 2,
		Special = 3,
		Temporary = 4,
		Virtual = 5,
		ToolsBar = 6,
		Momentary = 7,
		UgcGrid = 8,
		Furniture = 9,
		Biota = 10,
		Hidden = 11,
		Cookware = 12,
		Planting = 13,
		Consume = 14,
		Other = 15,
	};
}
