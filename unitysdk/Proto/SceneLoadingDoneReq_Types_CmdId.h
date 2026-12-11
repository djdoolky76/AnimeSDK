#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneLoadingDoneReq_Types_CmdId_TypeDefinitionIndex = 29001;

	enum class SceneLoadingDoneReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5014,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
