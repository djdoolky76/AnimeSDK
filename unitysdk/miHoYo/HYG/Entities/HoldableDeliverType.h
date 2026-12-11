#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int HoldableDeliverType_TypeDefinitionIndex = 5831;

	enum class HoldableDeliverType : ::System::Int32
	{
		None = 0,
		LerpMove = 1,
		Instant = 2,
		ExchangeLerp = 3,
		ExchangeInstant = 4,
	};
}
