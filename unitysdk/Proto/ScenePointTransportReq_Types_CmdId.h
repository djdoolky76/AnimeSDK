#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ScenePointTransportReq_Types_CmdId_TypeDefinitionIndex = 37801;

	enum class ScenePointTransportReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 902,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
