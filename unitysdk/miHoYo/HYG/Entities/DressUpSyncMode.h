#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int DressUpSyncMode_TypeDefinitionIndex = 21180;

	enum class DressUpSyncMode : ::System::Int32
	{
		None = 0,
		Local = 1,
		Authority = 2,
		Remote = 3,
	};
}
