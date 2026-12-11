#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::SoftKeyboard
{
	inline static constexpr unsigned int NativeReturnKeyType_TypeDefinitionIndex = 24506;

	enum class NativeReturnKeyType : ::System::Int32
	{
		Default = 0,
		Done = 1,
		Next = 2,
		Send = 3,
		Go = 4,
		Search = 5,
	};
}
