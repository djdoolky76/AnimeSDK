#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Download
{
	inline static constexpr unsigned int PackageType_TypeDefinitionIndex = 22764;

	enum class PackageType : ::System::Int32
	{
		InPackage = 1,
		Required2 = 2,
		Required3 = 3,
		Optional = 4,
		Redundant = 5,
	};
}
