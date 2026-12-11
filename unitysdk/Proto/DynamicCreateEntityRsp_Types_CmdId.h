#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int DynamicCreateEntityRsp_Types_CmdId_TypeDefinitionIndex = 15452;

	enum class DynamicCreateEntityRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2042,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
