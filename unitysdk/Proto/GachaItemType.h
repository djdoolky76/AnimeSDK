#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GachaItemType_TypeDefinitionIndex = 33827;

	enum class GachaItemType : ::System::Int32
	{
		Invalid = 0,
		Normal = 1,
		Core = 2,
	};
}
