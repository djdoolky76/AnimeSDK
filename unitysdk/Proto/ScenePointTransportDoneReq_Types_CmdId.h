#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ScenePointTransportDoneReq_Types_CmdId_TypeDefinitionIndex = 35058;

	enum class ScenePointTransportDoneReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 910,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
