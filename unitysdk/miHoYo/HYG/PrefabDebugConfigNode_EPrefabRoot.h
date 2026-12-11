#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PrefabDebugConfigNode_EPrefabRoot_TypeDefinitionIndex = 6365;

	enum class PrefabDebugConfigNode_EPrefabRoot : ::System::Int32
	{
		Camera = 0,
		Character = 1,
		World = 2,
	};
}
