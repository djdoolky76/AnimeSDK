#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OpenStateUtil_ValueType_TypeDefinitionIndex = 2045;

	enum class OpenStateUtil_ValueType : ::System::Int32
	{
		SceneFunc = 0,
		PlayerFunc = 1,
		SceneState = 2,
		PlayerState = 3,
	};
}
