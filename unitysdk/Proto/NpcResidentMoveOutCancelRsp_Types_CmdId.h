#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcResidentMoveOutCancelRsp_Types_CmdId_TypeDefinitionIndex = 29605;

	enum class NpcResidentMoveOutCancelRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10400,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
