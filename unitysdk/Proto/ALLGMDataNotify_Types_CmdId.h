#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ALLGMDataNotify_Types_CmdId_TypeDefinitionIndex = 26349;

	enum class ALLGMDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 480,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
