#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetMasterNotify_Types_CmdId_TypeDefinitionIndex = 38268;

	enum class SetMasterNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 270,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
