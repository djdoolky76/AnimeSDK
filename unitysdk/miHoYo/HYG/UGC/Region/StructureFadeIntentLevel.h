#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int StructureFadeIntentLevel_TypeDefinitionIndex = 19671;

	enum class StructureFadeIntentLevel : ::System::Byte
	{
		None = 0,
		Region = 1,
		Struct = 2,
		BoundsContains = 3,
		BoundsIntersects = 4,
	};
}
