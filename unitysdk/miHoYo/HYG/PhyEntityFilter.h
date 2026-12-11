#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PhyEntityFilter_TypeDefinitionIndex = 15785;

	enum class PhyEntityFilter : ::System::Int32
	{
		ObstacleEntity = 513,
		OnlyCharacter = 512,
		ExceptCharacter = 9217,
		DefaultLayer = 1,
		OnlyOccupy = 8192,
		CharacterAndOccupy = 8704,
		ExceptOccupy = 1537,
		AoiEntity = 1536,
		All = 9729,
	};
}
