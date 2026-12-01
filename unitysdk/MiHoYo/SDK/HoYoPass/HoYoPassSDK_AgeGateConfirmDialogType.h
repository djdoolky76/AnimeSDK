#pragma once
#include "unitysdk/unitysdk.h"

namespace MiHoYo::SDK::HoYoPass
{
	inline static constexpr unsigned int HoYoPassSDK_AgeGateConfirmDialogType_TypeDefinitionIndex = 20120;

	enum class HoYoPassSDK_AgeGateConfirmDialogType : ::System::Int32
	{
		None = 0,
		PendingParentalConsent = 1,
		NoBirthday = 2,
		NoPermission = 3,
	};
}
