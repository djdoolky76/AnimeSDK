#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int HouseType_TypeDefinitionIndex = 39775;

	enum class HouseType : ::System::Int32
	{
		None = 0,
		PlayerHome = 1,
		Museum = 2,
		MainLandStation = 3,
		NpcHomeYunguo = 4,
		NpcHomeBayan = 5,
		NpcHomeYizuoqi = 6,
		NpcHomeDuojieming = 7,
		NpcHomeMianduo = 8,
		NpcHomeHuanxue = 9,
		NpcHomeSafeili = 10,
		NpcHomeNaleina = 11,
		NpcHomeHapeinuo = 12,
		NpcHomeRebeier = 13,
		Dock = 14,
		NpcHomeHeyu = 15,
		NpcHomeManman = 16,
		NpcHomeTika = 17,
		GelianStore = 100,
	};
}
