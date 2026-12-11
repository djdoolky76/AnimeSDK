#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CheckScenePointTransportRsp_Types_CmdId_TypeDefinitionIndex = 29265;

	enum class CheckScenePointTransportRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 984,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
