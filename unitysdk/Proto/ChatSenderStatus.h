#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ChatSenderStatus_TypeDefinitionIndex = 27157;

	enum class ChatSenderStatus : ::System::Int32
	{
		None = 0,
		InSceneActivity = 1,
	};
}
