#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int DressUpDataType_TypeDefinitionIndex = 14899;

	enum class DressUpDataType : ::System::Int32
	{
		Replicated = 0,
		Server = 1,
		Local = 2,
	};
}
