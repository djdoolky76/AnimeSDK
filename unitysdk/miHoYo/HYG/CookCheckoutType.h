#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CookCheckoutType_TypeDefinitionIndex = 22946;

	enum class CookCheckoutType : ::System::Int32
	{
		None = 0,
		GuessSuccess = 1,
		GuessFail = 2,
		CookSuccess = 3,
		CookSuccessAdvanced = 4,
		CookSuccessGold = 5,
		CookFail = 6,
	};
}
