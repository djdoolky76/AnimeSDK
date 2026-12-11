#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateEntitySceneTransformReq_Types_CmdId_TypeDefinitionIndex = 28185;

	enum class UpdateEntitySceneTransformReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 25,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 1,
	};
}
