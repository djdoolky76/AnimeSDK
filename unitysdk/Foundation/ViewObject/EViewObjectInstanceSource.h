#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int EViewObjectInstanceSource_TypeDefinitionIndex = 65056;

	enum class EViewObjectInstanceSource : ::System::Int32
	{
		LocalGenericGroup = 1,
		Server = 0,
	};
}
