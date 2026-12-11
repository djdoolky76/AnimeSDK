#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CookFlavorType_TypeDefinitionIndex = 34422;

	enum class CookFlavorType : ::System::Int32
	{
		CookFlavorNone = 0,
		CookFlavorOther = 1,
		CookFlavorMatched = 2,
	};
}
