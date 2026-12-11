#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::SoftKeyboard
{
	inline static constexpr unsigned int NativeKeyboardContentType_TypeDefinitionIndex = 4715;

	enum class NativeKeyboardContentType : ::System::Int32
	{
		Default = 0,
		Number = 1,
		DecimalNumber = 2,
		Email = 3,
		Phone = 4,
		Url = 5,
		Password = 6,
		Ascii = 7,
		Pin = 8,
	};
}
