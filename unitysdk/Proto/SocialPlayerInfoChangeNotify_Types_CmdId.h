#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerInfoChangeNotify_Types_CmdId_TypeDefinitionIndex = 31546;

	enum class SocialPlayerInfoChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2166,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
