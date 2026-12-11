#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarMessagePublishRsp_Types_CmdId_TypeDefinitionIndex = 29310;

	enum class StarMessagePublishRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 636,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
