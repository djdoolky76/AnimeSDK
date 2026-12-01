#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EPackageType_TypeDefinitionIndex = 12941;

	enum class EPackageType : ::System::Int16
	{
		EnumCount = 5,
		Player = 3,
		Fight = 1,
		DungeonAvatar = 4,
		RogueLike = 2,
	};
}
