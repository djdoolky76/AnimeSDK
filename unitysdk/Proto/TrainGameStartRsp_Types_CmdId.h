#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TrainGameStartRsp_Types_CmdId_TypeDefinitionIndex = 26812;

	enum class TrainGameStartRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10502,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
