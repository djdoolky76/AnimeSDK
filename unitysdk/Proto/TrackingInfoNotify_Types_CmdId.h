#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TrackingInfoNotify_Types_CmdId_TypeDefinitionIndex = 34088;

	enum class TrackingInfoNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9411,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
