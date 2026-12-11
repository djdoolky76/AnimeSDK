#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneLoadingDoneRsp_Types_CmdId_TypeDefinitionIndex = 38578;

	enum class SceneLoadingDoneRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5015,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
