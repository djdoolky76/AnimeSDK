#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityCreationSource_TypeDefinitionIndex = 8528;

	enum class EntityCreationSource : ::System::Int32
	{
		Server = 0,
		Local = 1,
		Remote = 2,
	};
}
