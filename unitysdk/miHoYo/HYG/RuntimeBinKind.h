#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RuntimeBinKind_TypeDefinitionIndex = 8136;

	enum class RuntimeBinKind : ::System::Byte
	{
		Grid = 1,
		GridMeta = 2,
		Zone = 3,
		Plane = 4,
		Volume = 5,
		FadeBinding = 6,
		DynamicZone = 7,
	};
}
