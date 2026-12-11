#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReserveClientGuidRsp_Types_CmdId_TypeDefinitionIndex = 36490;

	enum class ReserveClientGuidRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1010,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
