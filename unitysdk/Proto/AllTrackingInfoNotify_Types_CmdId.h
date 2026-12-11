#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AllTrackingInfoNotify_Types_CmdId_TypeDefinitionIndex = 36746;

	enum class AllTrackingInfoNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9401,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
