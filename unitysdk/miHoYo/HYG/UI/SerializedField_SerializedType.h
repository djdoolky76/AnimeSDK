#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int SerializedField_SerializedType_TypeDefinitionIndex = 16769;

	enum class SerializedField_SerializedType : ::System::Int32
	{
		None = 0,
		Object = 1,
		MultiObject = 2,
	};
}
