#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC
{
	inline static constexpr unsigned int ZoneTag_TypeDefinitionIndex = 22543;

	enum class ZoneTag : ::System::UInt64
	{
		Default = 0,
		SpawnPoint = 1,
		FishSpawnPoint = 2,
		ForbidSpawn = 3,
	};
}
