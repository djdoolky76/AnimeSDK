#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SocialVisitPermissionType_TypeDefinitionIndex = 33959;

	enum class SocialVisitPermissionType : ::System::Int32
	{
		All = 0,
		Friend = 1,
		Forbid = 2,
	};
}
