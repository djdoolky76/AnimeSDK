#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ScenePointTransportDoneRsp_Types_CmdId_TypeDefinitionIndex = 27559;

	enum class ScenePointTransportDoneRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 911,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
