#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneEntityEscapeReq_Types_CmdId_TypeDefinitionIndex = 32141;

	enum class SceneEntityEscapeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5108,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
