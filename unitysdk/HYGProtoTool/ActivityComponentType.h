#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int ActivityComponentType_TypeDefinitionIndex = 34185;

	enum class ActivityComponentType : ::System::Int32
	{
		None = 0,
		TrackerReward = 1,
		SignIn = 2,
		SceneDiff = 3,
		ExternalFinishMail = 4,
		CalendarSignIn = 5,
		MailReward = 6,
		ExternalLink = 7,
	};
}
