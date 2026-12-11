#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int QueryPlayerPhotoAliasReq_Types_CmdId_TypeDefinitionIndex = 38574;

	enum class QueryPlayerPhotoAliasReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 329,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
