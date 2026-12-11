#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GlobalPropertyListSetter_PropertyType_TypeDefinitionIndex = 8970;

	enum class GlobalPropertyListSetter_PropertyType : ::System::Int32
	{
		Bool = 0,
		Float = 1,
		Color = 2,
		Vector = 3,
		Texture = 4,
	};
}
