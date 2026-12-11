#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateTriggerStateRsp_Types_CmdId_TypeDefinitionIndex = 36260;

	enum class UpdateTriggerStateRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9115,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
