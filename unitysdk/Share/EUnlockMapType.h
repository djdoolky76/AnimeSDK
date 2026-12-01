#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EUnlockMapType_TypeDefinitionIndex = 16733;

	enum class EUnlockMapType : ::System::Int16
	{
		Fight = 3,
		Begin = 1,
		End = 2,
		Dialog = 4,
		None = 0,
	};
}
