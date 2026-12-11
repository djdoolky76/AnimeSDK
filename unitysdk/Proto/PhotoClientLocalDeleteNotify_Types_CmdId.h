#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PhotoClientLocalDeleteNotify_Types_CmdId_TypeDefinitionIndex = 28715;

	enum class PhotoClientLocalDeleteNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1108,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
