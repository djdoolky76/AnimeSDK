#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ScenePointTransportRsp_Types_CmdId_TypeDefinitionIndex = 31357;

	enum class ScenePointTransportRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 903,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
