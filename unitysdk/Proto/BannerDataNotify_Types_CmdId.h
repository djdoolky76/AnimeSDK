#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int BannerDataNotify_Types_CmdId_TypeDefinitionIndex = 30517;

	enum class BannerDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10253,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
