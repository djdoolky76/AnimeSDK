#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PasserBySendSignalRsp_Types_CmdId_TypeDefinitionIndex = 32649;

	enum class PasserBySendSignalRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5256,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
