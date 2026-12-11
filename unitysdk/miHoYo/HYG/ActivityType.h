#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ActivityType_TypeDefinitionIndex = 18027;

	enum class ActivityType : ::System::Int32
	{
		None = 0,
		Jump = 1,
		SignIn = 2,
		TaskList = 3,
		BP = 4,
		SpringFestival = 5,
		NewYearSprint = 6,
		ProgressReward = 7,
		Starring = 8,
		SecretSanta = 9,
		WinterSignIn = 10,
		ExternalLink = 11,
		MailReward = 12,
	};
}
