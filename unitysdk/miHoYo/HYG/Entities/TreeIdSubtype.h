#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TreeIdSubtype_TypeDefinitionIndex = 8929;

	enum class TreeIdSubtype : ::System::UInt32
	{
		None = 0,
		Sapling = 1,
		Small = 2,
		Medium = 3,
		Large = 4,
		StumpBud = 5,
	};
}
