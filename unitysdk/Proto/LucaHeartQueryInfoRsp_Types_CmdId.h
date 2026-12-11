#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LucaHeartQueryInfoRsp_Types_CmdId_TypeDefinitionIndex = 40492;

	enum class LucaHeartQueryInfoRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4006,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
