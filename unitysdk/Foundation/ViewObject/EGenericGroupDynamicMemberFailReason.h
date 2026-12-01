#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int EGenericGroupDynamicMemberFailReason_TypeDefinitionIndex = 79676;

	enum class EGenericGroupDynamicMemberFailReason : ::System::Int32
	{
		NoPositionSource = 7,
		MonsterIdUnresolvable = 5,
		GroupNotFound = 1,
		MemberIdExhausted = 8,
		BuildFailed = 9,
		InvalidMemberType = 3,
		GroupUnloading = 10,
		GroupNotLocal = 2,
		ViewObjectConfigNotFound = 4,
		FullCleanupInProgress = 11,
		None = 0,
		PointNotFound = 6,
	};
}
