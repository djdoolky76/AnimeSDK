#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int EMainPageItemType_TypeDefinitionIndex = 84881;

	enum class EMainPageItemType : ::System::Int32
	{
		Avatar = 1,
		Invalid = 0,
		Skin = 3,
		Buddy = 2,
	};
}
