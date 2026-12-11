#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateRoomObjReq_Types_CmdId_TypeDefinitionIndex = 36681;

	enum class UpdateRoomObjReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 162,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
