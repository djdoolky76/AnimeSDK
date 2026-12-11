#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule_BoatingRitualEndReason_TypeDefinitionIndex = 5520;

	enum class SocialModule_BoatingRitualEndReason : ::System::Int32
	{
		Normal = 0,
		AuthorityRequestFailed = 1,
		ForceEnd = 2,
		ServerCancel = 3,
	};
}
