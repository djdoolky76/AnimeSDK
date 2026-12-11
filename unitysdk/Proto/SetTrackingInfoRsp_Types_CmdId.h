#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetTrackingInfoRsp_Types_CmdId_TypeDefinitionIndex = 34193;

	enum class SetTrackingInfoRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9403,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
