#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int VisitCodeGetInfoReq_Types_CmdId_TypeDefinitionIndex = 30291;

	enum class VisitCodeGetInfoReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 12351,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
