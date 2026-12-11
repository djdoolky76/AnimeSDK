#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int QueryPlayerPhotoAliasRsp_Types_CmdId_TypeDefinitionIndex = 37374;

	enum class QueryPlayerPhotoAliasRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 330,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
