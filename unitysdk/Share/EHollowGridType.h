#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EHollowGridType_TypeDefinitionIndex = 10056;

	enum class EHollowGridType : ::System::Byte
	{
		CommonGrid = 1,
		MiniGame = 2,
	};
}
