#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AuthorityChangeNotify_Types_CmdId_TypeDefinitionIndex = 27881;

	enum class AuthorityChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 257,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
