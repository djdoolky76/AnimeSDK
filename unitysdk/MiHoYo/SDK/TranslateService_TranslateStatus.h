#pragma once
#include "unitysdk/unitysdk.h"

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int TranslateService_TranslateStatus_TypeDefinitionIndex = 36520;

	enum class TranslateService_TranslateStatus : ::System::Int32
	{
		None = -1,
		Ok = 0,
		TooLong = 1,
		Unsupported = 2,
		ProviderError = 3,
		SensitiveBlocked = 4,
	};
}
