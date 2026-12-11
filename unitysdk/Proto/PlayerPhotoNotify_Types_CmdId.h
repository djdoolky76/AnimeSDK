#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerPhotoNotify_Types_CmdId_TypeDefinitionIndex = 29115;

	enum class PlayerPhotoNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1103,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
