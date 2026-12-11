#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int BagFullNotify_Types_CmdId_TypeDefinitionIndex = 31812;

	enum class BagFullNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1618,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
