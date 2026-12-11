#pragma once
#include "unitysdk/unitysdk.h"

namespace VLB
{
	inline static constexpr unsigned int CookieChannel_TypeDefinitionIndex = 59116;

	enum class CookieChannel : ::System::Int32
	{
		Red = 0,
		Green = 1,
		Blue = 2,
		Alpha = 3,
		RGBA = 4,
	};
}
