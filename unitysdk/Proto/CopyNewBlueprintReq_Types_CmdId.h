#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CopyNewBlueprintReq_Types_CmdId_TypeDefinitionIndex = 33952;

	enum class CopyNewBlueprintReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8943,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
