#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WishRefreshReq_Types_CmdId_TypeDefinitionIndex = 27370;

	enum class WishRefreshReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11557,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
