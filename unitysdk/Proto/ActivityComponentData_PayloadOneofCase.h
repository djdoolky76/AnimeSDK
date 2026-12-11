#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ActivityComponentData_PayloadOneofCase_TypeDefinitionIndex = 31559;

	enum class ActivityComponentData_PayloadOneofCase : ::System::Int32
	{
		None = 0,
		SignIn = 3,
		TrackerReward = 4,
		CalendarSignIn = 5,
		MailReward = 6,
		ExternalFinish = 7,
		ExternalLink = 8,
	};
}
