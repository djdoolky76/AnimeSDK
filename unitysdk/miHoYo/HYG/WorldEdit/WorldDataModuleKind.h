#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int WorldDataModuleKind_TypeDefinitionIndex = 24732;

	enum class WorldDataModuleKind : ::System::Int32
	{
		Grid = 0,
		Zone = 1,
		Plane = 2,
		Entity = 3,
		ClientGuid = 4,
		Volume = 5,
		FadeBinding = 6,
		Region = 7,
	};
}
