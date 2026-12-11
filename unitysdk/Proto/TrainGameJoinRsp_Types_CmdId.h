#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TrainGameJoinRsp_Types_CmdId_TypeDefinitionIndex = 36181;

	enum class TrainGameJoinRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10504,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
