#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SdkCommunityPermissionType_TypeDefinitionIndex = 28439;

	enum class SdkCommunityPermissionType : ::System::Int32
	{
		SdkCommunityPermissionUndefined = 0,
		SdkCommunityPermissionDeny = 1,
		SdkCommunityPermissionAllow = 2,
	};
}
