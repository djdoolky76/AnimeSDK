#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CancelMultiWorldNotify_Types_CmdId_TypeDefinitionIndex = 32976;

	enum class CancelMultiWorldNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 279,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
