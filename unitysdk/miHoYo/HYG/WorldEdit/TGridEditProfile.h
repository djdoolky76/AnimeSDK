#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int TGridEditProfile_TypeDefinitionIndex = 16639;

	enum class TGridEditProfile : ::System::Int32
	{
		OfflineEditor = 0,
		IslandBuild = 1,
	};
}
