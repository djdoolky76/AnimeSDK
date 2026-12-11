#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneUgcOverheadEditReq_Types_CmdId_TypeDefinitionIndex = 33310;

	enum class SceneUgcOverheadEditReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8409,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
