#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LucaHeartEnterRsp_Types_CmdId_TypeDefinitionIndex = 30822;

	enum class LucaHeartEnterRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4002,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
