#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int StructureTag_TypeDefinitionIndex = 24733;

	enum class StructureTag : ::System::Byte
	{
		None = 0,
		Wall = 1,
		Ceiling = 2,
		Floor = 3,
		Doorframe = 4,
	};
}
