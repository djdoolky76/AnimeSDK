#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int QuerySceneBriefDataRsp_Types_CmdId_TypeDefinitionIndex = 26793;

	enum class QuerySceneBriefDataRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5007,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
