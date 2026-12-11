#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SignatureNotify_Types_CmdId_TypeDefinitionIndex = 29362;

	enum class SignatureNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2121,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
