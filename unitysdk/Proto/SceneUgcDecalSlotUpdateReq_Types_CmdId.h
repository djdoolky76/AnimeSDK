#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneUgcDecalSlotUpdateReq_Types_CmdId_TypeDefinitionIndex = 31046;

	enum class SceneUgcDecalSlotUpdateReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8415,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
