#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TransportPointType_TypeDefinitionIndex = 9075;

	enum class TransportPointType : ::System::Int32
	{
		StaticPoint = 0,
		RandomPos = 1,
	};
}
