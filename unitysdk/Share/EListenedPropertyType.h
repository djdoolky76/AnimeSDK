#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EListenedPropertyType_TypeDefinitionIndex = 11438;

	enum class EListenedPropertyType : ::System::Int16
	{
		All = 1,
		Property = 2,
		None = 0,
		SceneProperty = 3,
	};
}
