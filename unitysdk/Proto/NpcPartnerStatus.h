#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcPartnerStatus_TypeDefinitionIndex = 35606;

	enum class NpcPartnerStatus : ::System::Int32
	{
		None = 0,
		Idel = 1,
		FollowPlayer = 2,
		Wait = 3,
		HelpCollect = 4,
	};
}
