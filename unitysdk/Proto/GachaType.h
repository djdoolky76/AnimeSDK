#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GachaType_TypeDefinitionIndex = 36824;

	enum class GachaType : ::System::Int32
	{
		Invalid = 0,
		T0Replace = 1,
		T1CostumeNoReplace = 2,
		T1FurnitureReplace = 3,
	};
}
