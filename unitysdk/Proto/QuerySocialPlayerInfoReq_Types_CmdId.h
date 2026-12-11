#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int QuerySocialPlayerInfoReq_Types_CmdId_TypeDefinitionIndex = 26644;

	enum class QuerySocialPlayerInfoReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2171,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
