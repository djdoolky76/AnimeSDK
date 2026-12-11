#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GlobalPropertySetter_PropertyType_TypeDefinitionIndex = 19950;

	enum class GlobalPropertySetter_PropertyType : ::System::Int32
	{
		Bool = 0,
		Float = 1,
		Color = 2,
		Vector = 3,
	};
}
