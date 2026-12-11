#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AppearanceAttribUnloadReq_Types_CmdId_TypeDefinitionIndex = 27405;

	enum class AppearanceAttribUnloadReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9307,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
