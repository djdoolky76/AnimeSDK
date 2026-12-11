#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ClientTriggerAffairRsp_Types_CmdId_TypeDefinitionIndex = 37600;

	enum class ClientTriggerAffairRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4567,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
