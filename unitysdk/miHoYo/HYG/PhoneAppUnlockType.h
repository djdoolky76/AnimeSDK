#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PhoneAppUnlockType_TypeDefinitionIndex = 15927;

	enum class PhoneAppUnlockType : ::System::Int32
	{
		None = 0,
		Default = 1,
		BubbleTip = 2,
		DownloadAnim = 3,
	};
}
