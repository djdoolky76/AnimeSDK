#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AppearanceAttribLoadReq_Types_CmdId_TypeDefinitionIndex = 33457;

	enum class AppearanceAttribLoadReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9304,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
