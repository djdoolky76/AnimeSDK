#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerUpdateMainlandPermissionReq_Types_CmdId_TypeDefinitionIndex = 31551;

	enum class SocialPlayerUpdateMainlandPermissionReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2128,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
