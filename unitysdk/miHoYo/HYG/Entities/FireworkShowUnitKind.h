#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FireworkShowUnitKind_TypeDefinitionIndex = 15686;

	enum class FireworkShowUnitKind : ::System::Int32
	{
		Vfx = 0,
		NativeTimeline = 1,
	};
}
