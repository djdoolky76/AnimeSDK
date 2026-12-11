#pragma once
#include "unitysdk/unitysdk.h"

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int VolcVOXService_MessageType_TypeDefinitionIndex = 46573;

	enum class VolcVOXService_MessageType : ::System::Byte
	{
		CLIENT_FULL_REQUEST = 1,
		CLIENT_AUDIO_ONLY_REQUEST = 2,
		SERVER_FULL_RESPONSE = 9,
		SERVER_ERROR_RESPONSE = 15,
	};
}
