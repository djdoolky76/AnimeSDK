#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EntityStoreBuyReq_Types_CmdId_TypeDefinitionIndex = 39320;

	enum class EntityStoreBuyReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1227,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
