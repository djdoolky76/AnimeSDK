#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TutuCardBitShift_TypeDefinitionIndex = 39770;

	enum class TutuCardBitShift : ::System::Int32
	{
		Face = 0,
		Suit = 8,
		Number = 16,
		Action = 24,
		Wild = 28,
	};
}
