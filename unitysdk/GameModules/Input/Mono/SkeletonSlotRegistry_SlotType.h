#pragma once
#include "unitysdk/unitysdk.h"

namespace GameModules::Input::Mono
{
	inline static constexpr unsigned int SkeletonSlotRegistry_SlotType_TypeDefinitionIndex = 6331;

	enum class SkeletonSlotRegistry_SlotType : ::System::Int32
	{
		Fixed = 0,
		List = 1,
	};
}
