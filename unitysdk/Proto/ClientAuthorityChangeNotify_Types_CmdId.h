#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ClientAuthorityChangeNotify_Types_CmdId_TypeDefinitionIndex = 32327;

	enum class ClientAuthorityChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8960,
		EnetChannelId = 0,
		EnetIsReliable = 0,
	};
}
